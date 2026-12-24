/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov090_02222f68();              /* extern */
M2C_UNK func_ov090_02223da8();        /* extern */
s32 func_ov090_02223dc4();               /* extern */
s32 func_ov090_02223f14();                          /* extern */
M2C_UNK func_ov090_022246f8();        /* extern */
M2C_UNK func_ov090_02224708();        /* extern */
M2C_UNK func_ov090_02224718();     /* extern */
M2C_UNK func_ov090_02224760(); /* extern */
s32 func_ov090_02224ad0();                          /* extern */
extern M2C_UNK data_ov090_02227580;
extern M2C_UNK data_ov090_02227658;
extern M2C_UNK data_ov090_02227a40;
extern M2C_UNK data_ov090_02227a48;
extern M2C_UNK data_ov090_02227a50;
extern M2C_UNK data_ov090_02227a58;

s32 func_ov090_022245c0(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC;
    s32 temp_r0;

    spC     = arg2;
    temp_r0 = func_ov090_02224ad0();
    *arg3   = temp_r0;
    if (temp_r0 == -1) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xB70) = (s32) (func_ov090_02223f14() + 0x5A);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov090_02227a58));
    func_ov090_022246f8(func_ov090_02223dc4(arg0 + 0x150, *arg3), sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov090_02227a50));
    func_ov090_02223da8(func_ov090_02223dc4(arg0 + 0x150, *arg3), sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov090_02227a48));
    func_ov090_02224708(func_ov090_02223dc4(arg0 + 0x150, *arg3), sp20);
    func_02002a58(sp20);
    func_ov090_02224718(sp18, arg0 + 0x148);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov090_02227a40));
    func_020a3818(sp38, (M2C_UNK *) ((s8 *) &data_ov090_02227658 + (0xC * arg1)));
    func_ov090_02224760(func_ov090_02223dc4(arg0 + 0x150, *arg3), M2C_FIELD(arg0, s32 *, 0xB64), sp18, sp38,
                        *((M2C_UNK *) ((s8 *) &data_ov090_02227580 + (arg1 * 4))), sp10, 1);
    func_02002a58(sp10);
    func_020b01b8(sp18);
    func_ov090_02222f68(func_ov090_02223dc4(arg0 + 0x150, *arg3), spC);
    M2C_FIELD(arg0, s32 *, 0xB64) = (s32) (M2C_FIELD(arg0, s32 *, 0xB64) + 1);
    M2C_FIELD(arg0, s32 *, 0xB60) = (s32) (M2C_FIELD(arg0, s32 *, 0xB60) + 1);
    return 1;
}
