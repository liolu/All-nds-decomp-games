/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143468();
void func_02123888();
s32 func_0212286c();
void func_02145314();
void func_02124534();
s32 func_021115a8();
void func_021451f8();
void func_021115a0();
extern M2C_UNK data_02170908;
extern u8 data_02170960;
extern M2C_UNK data_02170970;
extern M2C_UNK data_02170980;
extern M2C_UNK data_02170990;
extern s32 data_021f2b78;

void func_02123954(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    if (arg0 == NULL) {
        func_02143468((s32) &data_02170980, (s32) &data_02170970, (s32) &data_02170908, 0x166);
    }
    if ((arg5 != 0) || (data_021f2b78 == 1)) {
        M2C_FIELD(arg0, s32 *, 0) = 1;
        func_02123888((s32) arg0);
        func_0212286c((s32) arg0);
        func_02145314((s32) (arg0 + 0xC), arg1);
        func_02145314((s32) (arg0 + 0x30), arg2);
        func_02145314((s32) (arg0 + 0x54), arg3);
        M2C_FIELD(arg0, s32 *, 0x488) = arg6;
        M2C_FIELD(arg0, s32 *, 0x48C) = 0;
        if (arg6 == 0) {
            func_02143468((s32) &data_02170990, (s32) &data_02170970, (s32) &data_02170908, 0x17C);
        }
        M2C_FIELD(arg0, s32 *, 0x494) = arg7;
        M2C_FIELD(arg0, s32 *, 0x6A4) = 0;
        M2C_FIELD(arg0, s32 *, 0x6B4) = -1;
        M2C_FIELD(arg0, s32 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s32 *, 0x80)  = 0;
        M2C_FIELD(arg0, s32 *, 8)     = 0;
        M2C_FIELD(arg0, s32 *, 0x484) = -1;
        M2C_FIELD(arg0, s32 *, 0x480) = 0;
        M2C_FIELD(arg0, s32 *, 0x6A8) = 0;
        M2C_FIELD(arg0, s32 *, 0x6BC) = arg4;
        M2C_FIELD(arg0, u8 *, 0x498)  = (u8) data_02170960;
        M2C_FIELD(arg0, u8 *, 0x59C)  = (u8) data_02170960;
        func_02124534((s32) arg0, (s32) &data_02170960);
        M2C_FIELD(arg0, s32 *, 0x7D4) = 0;
        M2C_FIELD(arg0, s16 *, 0x7D0) = 0x80;
        func_021451f8(func_021115a8());
        func_021115a0();
    }
}
