#include "m2c.h"

M2C_UNK func_02004f60();                         /* extern */
M2C_UNK func_02038cb0();                            /* extern */
M2C_UNK func_02058928();                            /* extern */
M2C_UNK func_0205aa8c(); /* extern */
M2C_UNK func_0205b824();                      /* extern */
M2C_UNK func_0205c950();                      /* extern */
M2C_UNK func_02086270();                      /* extern */
M2C_UNK func_02088838();                      /* extern */
M2C_UNK func_02088c68();                      /* extern */
M2C_UNK func_02090cbc();                      /* extern */
M2C_UNK func_020952c8();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK data_020fdfb4;
extern M2C_UNK func_0204c148;

void func_0204c924(void *arg0) {
    s32 var_r6;
    void *var_r7;

    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x100C), 8, 8, &func_0204c148);
    M2C_FIELD(arg0, s32 *, 0x100C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1010) = 0;
    M2C_FIELD(arg0, s32 *, 0x1014) = 0;
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x1020), 8, 8, &func_0204c148);
    M2C_FIELD(arg0, s32 *, 0x1020) = 0;
    M2C_FIELD(arg0, s32 *, 0x1024) = 0;
    M2C_FIELD(arg0, s32 *, 0x1028) = 0;
    func_02088838(arg0 + 0x41C);
    var_r6 = 0;
    var_r7 = arg0;
    do {
        func_02004f60(M2C_FIELD(var_r7, s32 *, 0xF2C));
        var_r6 += 1;
        M2C_FIELD(var_r7, s32 *, 0xF2C) = 0;
        var_r7 += 0xC;
    } while (var_r6 < 0x12);
    if (M2C_FIELD(arg0, s16 *, 0x162) == 0) {
        func_02090cbc(arg0 + 0x8A4);
        func_0205aa8c(&data_020fdfb4, 0, 0);
        func_02086270(arg0 + 0x1BC);
    }
    func_02090cbc(arg0 + 0xBE4);
    func_0205aa8c(&data_020fdfb4, 1, 0);
    func_02086270(arg0 + 0x2EC);
    func_02088c68(arg0 + 0x450);
    func_0205b824(arg0 + 0x500);
    func_020952c8(arg0 + 0x60C);
    func_0205c950(arg0 + 0x5A0);
    if (M2C_FIELD(arg0, s32 *, 0x44C) != 0) {
        func_02058928();
        M2C_FIELD(arg0, s32 *, 0x44C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x448) != 0) {
        func_02038cb0();
        M2C_FIELD(arg0, s32 *, 0x448) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x111A) = 0;
}
