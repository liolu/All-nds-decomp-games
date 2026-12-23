/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8670();                                /* extern */
s16 func_01ffbfdc();                   /* extern */
M2C_UNK func_01ffd1f0();                 /* extern */
s32 func_02021278();                        /* extern */
s32 func_02022820();                          /* extern */
M2C_UNK func_02052b3c();                      /* extern */
s32 func_02052fb8();                /* extern */
M2C_UNK func_02054208();                      /* extern */
s32 func_02076efc();                                /* extern */
M2C_UNK func_02076fc8();                      /* extern */
M2C_UNK func_020773d4(); /* extern */
s32 func_020887c4();                        /* extern */
extern s32 data_027e00d0;

void func_02053cb8(void *arg0) {
    if (func_02076efc() != 0) {
        M2C_FIELD(arg0, s16 *, 0x206) = 0x1000;
        M2C_FIELD(arg0, s16 *, 0x208) = 0;
        M2C_FIELD(arg0, u8 *, 0x141)  = (u8) (3 | (M2C_FIELD(arg0, u8 *, 0x141) & ~3));
        goto block_3;
    }
    if (!(8 & M2C_FIELD(arg0, u8 *, 0x50))) {
    block_3:
        if ((func_02052fb8(arg0, 1, 1) != 0) && (func_02022820(arg0) == 0)) {
            M2C_FIELD(arg0, s16 *, 0x208) = func_01ffbfdc(M2C_FIELD(arg0, s16 *, 0x208), 0x19A, func_01ff8670() * 8);
            M2C_FIELD(arg0, s16 *, 0x206) =
                func_01ffbfdc(M2C_FIELD(arg0, s16 *, 0x206), 0, M2C_FIELD(arg0, s16 *, 0x208) * func_01ff8670());
            func_01ffd1f0(arg0 + 0x38, func_020887c4(0x1000, M2C_FIELD(arg0, s16 *, 0x206)));
            func_02052b3c(arg0);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x206) < 0x19A) {
                if (func_02021278(M2C_FIELD(arg0, s32 *, 0x130), 0x24) == 0) {
                    func_020773d4(data_027e00d0, 0xD, 4, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30),
                                  M2C_FIELD(arg0, s32 *, 0x34));
                    func_02021278(M2C_FIELD(arg0, s32 *, 0x130), 0x1B);
                    if (!(0x20 & M2C_FIELD(arg0, s32 *, 0x1E0))) {
                        func_02054208(arg0);
                    }
                }
                func_02076fc8(arg0);
            }
        }
    }
}
