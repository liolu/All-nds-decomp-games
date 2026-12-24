/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a53b4();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov025_02224a74(); /* extern */
M2C_UNK func_ov025_02224ac4();                /* extern */
extern M2C_UNK data_ov025_02224ec8;
extern M2C_UNK data_ov025_02224ed4;
extern M2C_UNK data_ov025_02224ee0;
extern M2C_UNK data_ov025_02224eec;
extern M2C_UNK data_ov025_02224ef8;
extern M2C_UNK data_ov025_02224f60;
extern M2C_UNK data_ov025_022251a0;
extern M2C_UNK data_ov025_022251a8;
extern M2C_UNK data_ov025_022253b8;

void func_ov025_02224958(void *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    u32 temp_r0;

    func_02016cf0(arg0, &data_ov025_022253b8);
    func_02004c58(&data_ov025_02224f60);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov025_022251a8));
    func_020a53b4(arg0 + 0x1A0, sp0);
    func_02002a58(sp0);
    func_020a3818(sp38, &data_ov025_02224ec8);
    func_ov025_02224a74(arg0, sp38, 8, 0x19);
    func_020a3818(sp2C, &data_ov025_02224ed4);
    func_ov025_02224a74(arg0, sp2C, 9, 0x19);
    func_020a3818(sp20, &data_ov025_02224ee0);
    func_ov025_02224a74(arg0, sp20, 0xE, 0x18);
    func_020a3818(sp14, &data_ov025_02224eec);
    func_ov025_02224a74(arg0, sp14, 0xD, 0x18);
    func_020a3818(sp8, &data_ov025_02224ef8);
    func_ov025_02224a74(arg0, sp8, 0xA, 0x18);
    func_ov025_02224ac4(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0xCC);
    switch (temp_r0) {
        case 0:
            M2C_FIELD(arg0, s32 *, 0xE4) = 0x40;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0xE4) = 0x41;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0xE4) = 0x42;
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0xE4) = 0x43;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0xE4) = 0x44;
            break;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov025_022251a0));
}
