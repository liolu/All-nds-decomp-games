/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203ba58(); /* extern */
s32 func_020a0ce0();                       /* extern */
extern M2C_UNK data_020ba63c;
extern s32 data_020d336c;
extern M2C_UNK data_020d3370;
extern s32 data_020d337c;
extern M2C_UNK func_020a0d74;

s32 func_02083c68(void) {
    if (!(1 & data_020d337c)) {
        data_020d336c = 0;
        func_0203ba58(&data_020d336c, &func_020a0d74, &data_020d3370);
        data_020d337c |= 1;
    }
    if (data_020d336c == 0) {
        data_020d336c = func_020a0ce0(&data_020ba63c);
    }
    return data_020d336c;
}
