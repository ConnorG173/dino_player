#include "photoresist.h"
#include "adc.h"

#define ALPHA_FAST 100
#define ALPHA_SLOW 3
#define SCALE 1000
#define TRIGGERPT 10

ui16 raw = 0;
i32 fast = 0;
i32 slow = 0;

ui16 get_raw_val(void)
{
    return raw;
}

ui16 poll_photo_value(void)
{
    HAL_ADC_Start(&hadc1);
    HAL_ADC_PollForConversion(&hadc1, 10);
    raw = HAL_ADC_GetValue(&hadc1);
    HAL_ADC_Stop(&hadc1);
    return raw;
}

bool process_photo(ui16 input)
{
    fast = fast + (ALPHA_FAST * ((i32)input - fast)) / SCALE;
    slow = slow + (ALPHA_SLOW * ((i32)input - slow)) / SCALE;
    i32 delta = slow - fast; //when fast is less than slow, positive val (when brightness now is less than brightness usually)
    if (delta > TRIGGERPT)
    {
        return true;
    }
    return false;
}

