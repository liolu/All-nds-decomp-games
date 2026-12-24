/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();               /* extern */
M2C_UNK func_020a827c();        /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov010_022210bc();                /* extern */
s32 func_ov010_02221db8();                    /* extern */
s32 func_ov010_02223238();                    /* extern */
M2C_UNK func_ov010_02223250();                /* extern */
s32 func_ov010_02223298();                    /* extern */
M2C_UNK func_ov010_02223304();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov010_02224208;
extern M2C_UNK data_ov010_02224328;
extern M2C_UNK data_ov010_02224330;
extern M2C_UNK data_ov010_02224338;

void func_ov010_0222314c(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r5;

    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x98)  = 0;
    M2C_FIELD(arg0, s32 *, 0x70)  = 0;
    M2C_FIELD(arg0, s32 *, 0x74)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC4)   = 0;
    M2C_FIELD(arg0, s8 *, 0xC5)   = 0;
    func_02001ff8(sp8, arg0 + 0x174);
    func_020a827c(&data_021ec7a8, sp8);
    if (func_ov010_02221db8(arg0) != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        temp_r5 = func_020a2a14(sp0, arg0 + 0xB8);
        func_02016c74(sp0);
        if (temp_r5 != 0) {
            func_ov010_02223304(arg0);
        }
        if (func_ov010_02223238(arg0) == 0) {
            func_ov010_02223250(arg0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224338));
            return;
        }
        if (func_ov010_02223298(arg0) == 0) {
            func_ov010_02223250(arg0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224330));
            return;
        }
        func_ov010_022210bc(arg0 + 0x14C);
        func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224328));
        return;
    }
    func_ov010_02223250(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0xA;
    func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224208));
}
