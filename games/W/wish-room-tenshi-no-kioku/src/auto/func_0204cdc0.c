#include "m2c.h"

M2C_UNK func_02004f48();                         /* extern */
M2C_UNK func_02038d98();                            /* extern */
M2C_UNK func_02058da8();                            /* extern */
M2C_UNK func_0205af0c(); /* extern */
M2C_UNK func_0205bca4();                      /* extern */
M2C_UNK func_0205cdd0();                      /* extern */
M2C_UNK func_020866c0();                      /* extern */
M2C_UNK func_02088c88();                      /* extern */
M2C_UNK func_020890b8();                      /* extern */
M2C_UNK func_02090d88();                      /* extern */
M2C_UNK func_02095394();                      /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK data_020fe4b4;
extern M2C_UNK func_0204c5f8;

void func_0204cdc0(void *arg0) {
    s32 var_r6;
    void *var_r7;

    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x100C), 8, 8, &func_0204c5f8);
    M2C_FIELD(arg0, s32 *, 0x100C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1010) = 0;
    M2C_FIELD(arg0, s32 *, 0x1014) = 0;
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x1020), 8, 8, &func_0204c5f8);
    M2C_FIELD(arg0, s32 *, 0x1020) = 0;
    M2C_FIELD(arg0, s32 *, 0x1024) = 0;
    M2C_FIELD(arg0, s32 *, 0x1028) = 0;
    func_02088c88(arg0 + 0x41C);
    var_r6 = 0;
    var_r7 = arg0;
    do {
        func_02004f48(M2C_FIELD(var_r7, s32 *, 0xF2C));
        var_r6 += 1;
        M2C_FIELD(var_r7, s32 *, 0xF2C) = 0;
        var_r7 += 0xC;
    } while (var_r6 < 0x12);
    if (M2C_FIELD(arg0, s16 *, 0x162) == 0) {
        func_02090d88(arg0 + 0x8A4);
        func_0205af0c(&data_020fe4b4, 0, 0);
        func_020866c0(arg0 + 0x1BC);
    }
    func_02090d88(arg0 + 0xBE4);
    func_0205af0c(&data_020fe4b4, 1, 0);
    func_020866c0(arg0 + 0x2EC);
    func_020890b8(arg0 + 0x450);
    func_0205bca4(arg0 + 0x500);
    func_02095394(arg0 + 0x60C);
    func_0205cdd0(arg0 + 0x5A0);
    if (M2C_FIELD(arg0, s32 *, 0x44C) != 0) {
        func_02058da8();
        M2C_FIELD(arg0, s32 *, 0x44C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x448) != 0) {
        func_02038d98();
        M2C_FIELD(arg0, s32 *, 0x448) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x111A) = 0;
}
