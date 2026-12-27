#include "m2c.h"

s32 func_ov006_02176f30();                          /* extern */
extern M2C_UNK data_ov006_0219052c;

s32 func_ov006_021730dc(void) {
    return *((M2C_UNK *) ((s8 *) &data_ov006_0219052c + (func_ov006_02176f30() * 4)));
}
