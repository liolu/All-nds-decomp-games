#include "m2c.h"

M2C_UNK func_020377c4();                         /* extern */
M2C_UNK func_020496b8();                         /* extern */
M2C_UNK func_020496cc();                /* extern */
M2C_UNK func_02049e94();                      /* extern */
M2C_UNK func_0204a610();                            /* extern */
M2C_UNK func_0204a614();                            /* extern */
s32 func_0204b688();                                /* extern */
M2C_UNK func_0204b690();                         /* extern */
M2C_UNK func_0204bc64();                      /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fd024;
extern M2C_UNK data_020fd090;
extern M2C_UNK data_020fd0a4;
extern M2C_UNK data_020fd0b0;
extern M2C_UNK data_020fd0cc;
extern M2C_UNK data_020fd0f4;
extern M2C_UNK data_0213dcac;

s32 func_0204ace8(void *arg0) {
    M2C_UNK (*temp_r2)(void *, void *);
    s32 temp_r0;
    s32 temp_r1;

    if (arg0 == NULL) {
        func_020640a8(&data_020fd0a4, &data_020fd090, &data_020fd024, 0xB3);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) < 0) {
        func_020640a8(&data_020fd0b0, &data_020fd090, &data_020fd024, 0xB4);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) >= (s32) M2C_FIELD(&data_0213dcac, s32 *, 0xC)) {
        func_020640a8(&data_020fd0cc, &data_020fd090, &data_020fd024, 0xB5);
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        func_020640a8(&data_020fd0f4, &data_020fd090, &data_020fd024, 0xB6);
    }
    if (arg0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 < 0) {
        return 0;
    }
    if (temp_r1 >= (s32) M2C_FIELD(&data_0213dcac, s32 *, 0xC)) {
        return 0;
    }
    func_0204a610();
    func_020377c4(M2C_FIELD(arg0, s32 *, 0x14));
    func_020377c4(M2C_FIELD(arg0, s32 *, 0x18));
    func_020377c4(M2C_FIELD(arg0, s32 *, 0x24));
    func_020377c4(M2C_FIELD(arg0, s32 *, 0x28));
    func_020377c4(M2C_FIELD(arg0, s32 *, 0x108));
    func_020377c4(M2C_FIELD(arg0, s32 *, 0x15C));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r0 != -1) {
        func_020496cc(temp_r0, 2);
        func_020496b8(M2C_FIELD(arg0, s32 *, 0x48));
    }
    func_02049e94(arg0 + 0x50);
    func_02049e94(arg0 + 0x74);
    func_02049e94(arg0 + 0x98);
    func_02049e94(arg0 + 0xBC);
    if (M2C_FIELD(arg0, s32 *, 0x140) != 0) {
        func_0204bc64(arg0);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x13C) != 0) && (func_0204b688() != 0)) {
        func_0204b690(M2C_FIELD(arg0, s32 *, 0x13C));
        M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x16C) != 0) {
        temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(void *, void *), 0x178);
        if (temp_r2 != NULL) {
            temp_r2(arg0, arg0 + 0x164);
        }
        M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0)           = 0;
    M2C_FIELD(&data_0213dcac, s32 *, 0) = (s32) (M2C_FIELD(&data_0213dcac, s32 *, 0) - 1);
    func_0204a614();
    return 1;
}
