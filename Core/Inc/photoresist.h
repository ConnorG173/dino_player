#ifndef PHOTORESIST_H
#define PHOTORESIST_H
#include "cgstd.h"

ui16 get_raw_val(void);

ui16 poll_photo_value(void);

bool process_photo(ui16 input);

#endif