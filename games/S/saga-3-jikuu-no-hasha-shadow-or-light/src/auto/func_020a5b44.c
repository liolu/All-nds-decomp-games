/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa32c(); /* extern */
M2C_UNK func_01ffa430();                            /* extern */
M2C_UNK func_0203f808();                      /* extern */
s32 func_0205a0ec();                             /* extern */
M2C_UNK func_020a5be8();                 /* extern */
M2C_UNK func_020a5cdc();                  /* extern */
M2C_UNK func_020a5e20();                      /* extern */
extern M2C_UNK data_01ffecd0;
extern M2C_UNK data_02126adc;
extern s32 data_0214890c;
extern M2C_UNK data_0214b9a0;
extern M2C_UNK data_0214ba80;
extern M2C_UNK data_0214e260;
extern M2C_UNK data_0214e280;
extern M2C_UNK data_0214ff20;

void *func_020a5b44(void *arg0) {
    func_01ffa430();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02126adc;
    M2C_FIELD(arg0, s8 *, 0x58)    = 0;
    func_0203f808(arg0 + 0x5C);
    if (M2C_FIELD(&data_0214ff20, s32 *, 0x24) == 0x41) {
        func_020a5be8(arg0 + 0x5C, func_0205a0ec(data_0214890c));
        func_020a5e20(arg0);
        if ((((u32) (M2C_FIELD(&data_0214b9a0, s32 *, 0x7C) << 0x15) >> 0x1F) != 0) &&
            (M2C_FIELD(&data_0214e260, s16 *, 0x32) == 0)) {
            func_020a5cdc(arg0, M2C_FIELD(&data_0214e280, u8 *, 0x11));
        }
    } else {
        M2C_FIELD(&data_0214e260, s16 *, 0x32) = -1;
        M2C_FIELD(&data_0214b9a0, s32 *, 0x7C) = (s32) (0xFFFFFBFF & M2C_FIELD(&data_0214b9a0, s32 *, 0x7C));
        M2C_FIELD(&data_0214ba80, s8 *, 2)     = 0;
        func_01ffa32c(&data_01ffecd0, arg0, 4, 0);
    }
    return arg0;
}
