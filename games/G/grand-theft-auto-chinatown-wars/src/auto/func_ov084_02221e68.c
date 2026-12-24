/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
s8 func_020aa618();           /* extern */
M2C_UNK func_020abc28();                    /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov084_02221438();                          /* extern */
M2C_UNK func_ov084_02221af8();                      /* extern */
M2C_UNK func_ov084_02221f08(); /* extern */
extern M2C_UNK data_ov084_022255cc;
extern M2C_UNK data_ov084_022255d8;
extern M2C_UNK data_ov084_02225e40;

void func_ov084_02221e68(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];
    s32 temp_r4;

    func_ov084_02221af8();
    func_020abc28(arg0 + 0x1C, arg1);
    func_02001c54(arg0 + 0x24, arg2);
    func_02001c54(arg0 + 0x30, arg3);
    func_02016cbc(arg0 + 0x68, arg4);
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_020a3818(sp4, &data_ov084_022255cc);
    func_020a3818(sp10, &data_ov084_022255d8);
    func_ov084_02221f08(arg0 + 0x70, sp10, sp4);
    func_02001970(sp0, 0x1000);
    M2C_FIELD(arg0, s8 *, 0x78)  = func_020aa618(arg0 + 0x70, arg3, sp0);
    temp_r4                      = func_ov084_02221438();
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (temp_r4 + func_020b7774(0x5A, 0xB4));
    func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225e40));
}
