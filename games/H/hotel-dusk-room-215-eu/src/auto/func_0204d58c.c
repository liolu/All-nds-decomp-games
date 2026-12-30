#include "m2c.h"

M2C_UNK func_02004ff4();                         /* extern */
M2C_UNK func_020397f8();                            /* extern */
M2C_UNK func_020595dc();                            /* extern */
M2C_UNK func_0205b740(); /* extern */
M2C_UNK func_0205c4d8();                      /* extern */
M2C_UNK func_0205d604();                      /* extern */
M2C_UNK func_02087a84();                      /* extern */
M2C_UNK func_0208a04c();                      /* extern */
M2C_UNK func_0208a47c();                      /* extern */
M2C_UNK func_0209264c();                      /* extern */
M2C_UNK func_02096c58();                      /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK data_02101494;
extern M2C_UNK func_0204cdb0;

void func_0204d58c(void *arg0) {
    s32 var_r6;
    void *var_r7;

    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x100C), 8, 8, &func_0204cdb0);
    M2C_FIELD(arg0, s32 *, 0x100C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1010) = 0;
    M2C_FIELD(arg0, s32 *, 0x1014) = 0;
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x1020), 8, 8, &func_0204cdb0);
    M2C_FIELD(arg0, s32 *, 0x1020) = 0;
    M2C_FIELD(arg0, s32 *, 0x1024) = 0;
    M2C_FIELD(arg0, s32 *, 0x1028) = 0;
    func_0208a04c(arg0 + 0x41C);
    var_r6 = 0;
    var_r7 = arg0;
    do {
        func_02004ff4(M2C_FIELD(var_r7, s32 *, 0xF2C));
        var_r6 += 1;
        M2C_FIELD(var_r7, s32 *, 0xF2C) = 0;
        var_r7 += 0xC;
    } while (var_r6 < 0x12);
    if (M2C_FIELD(arg0, s16 *, 0x162) == 0) {
        func_0209264c(arg0 + 0x8A4);
        func_0205b740(&data_02101494, 0, 0);
        func_02087a84(arg0 + 0x1BC);
    }
    func_0209264c(arg0 + 0xBE4);
    func_0205b740(&data_02101494, 1, 0);
    func_02087a84(arg0 + 0x2EC);
    func_0208a47c(arg0 + 0x450);
    func_0205c4d8(arg0 + 0x500);
    func_02096c58(arg0 + 0x60C);
    func_0205d604(arg0 + 0x5A0);
    if (M2C_FIELD(arg0, s32 *, 0x44C) != 0) {
        func_020595dc();
        M2C_FIELD(arg0, s32 *, 0x44C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x448) != 0) {
        func_020397f8();
        M2C_FIELD(arg0, s32 *, 0x448) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x111A) = 0;
}
