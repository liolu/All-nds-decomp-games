/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void *func_020197fc();                              /* extern */
s32 func_0202ac30();                    /* extern */
M2C_UNK func_0202ec14();                     /* extern */
void *func_0202f368();                              /* extern */
s32 func_02038374();                                /* extern */
M2C_UNK func_02038384();                     /* extern */
M2C_UNK func_0206ce88();                            /* extern */
M2C_UNK func_0206dc78();                     /* extern */
M2C_UNK func_0206de68(); /* extern */
void *func_0206e770();                              /* extern */
extern M2C_UNK func_020594cc;

void func_020595a8(void) {
    void *temp_r5;
    void *temp_r4;
    s32 temp_r2;

    temp_r5 = func_0202f368();
    temp_r4 = func_0206e770();
    temp_r2 = 0xB - M2C_FIELD(temp_r5, s32 *, 0x50);
    if (M2C_FIELD(temp_r5, s32 *, 0x60) == 0) {
        if (func_0202ac30(M2C_FIELD(((void **) ((s8 *) temp_r5 + 0x20))[temp_r2], s32 *, 0x1C), 0) != 0) {
            func_0206dc78(2);
            M2C_FIELD(temp_r5, s32 *, 0x60) = (s32) M2C_FIELD(temp_r4, u16 *, 0);
        }
    } else if (M2C_FIELD(temp_r4, u16 *, 4) == 1) {
        if (M2C_FIELD(((void **) ((s8 *) temp_r5 + 0x20))[temp_r2], s16 *, 0x24) & 1) {
            if (M2C_FIELD(temp_r5, s32 *, 0x60) < (s32) M2C_FIELD(temp_r4, u16 *, 0)) {
                M2C_FIELD(((void **) ((s8 *) temp_r5 + 0x20))[temp_r2], s32 *, 0x28) =
                    (s32) (M2C_FIELD(((void **) ((s8 *) temp_r5 + 0x20))[temp_r2], s32 *, 0x28) +
                           (M2C_FIELD(temp_r4, u16 *, 0) - M2C_FIELD(temp_r5, s32 *, 0x60)));
            }
        } else {
            if (M2C_FIELD(temp_r5, s32 *, 0x60) > (s32) M2C_FIELD(temp_r4, u16 *, 0)) {
                M2C_FIELD(((void **) ((s8 *) temp_r5 + 0x20))[temp_r2], s32 *, 0x28) =
                    (s32) (M2C_FIELD(((void **) ((s8 *) temp_r5 + 0x20))[temp_r2], s32 *, 0x28) +
                           (M2C_FIELD(temp_r5, s32 *, 0x60) - M2C_FIELD(temp_r4, u16 *, 0)));
            }
        }
        if (M2C_FIELD(((void **) ((s8 *) temp_r5 + 0x20))[temp_r2], s32 *, 0x28) >= 0x20) {
            if (M2C_FIELD(((void **) ((s8 *) temp_r5 + 0x20))[temp_r2], s32 *, 0x28) < 0x28) {
                func_0202ec14(0x5B);
                M2C_FIELD(temp_r5, s32 *, 0x54) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x54) + 1);
                func_0206ce88();
            } else {
                func_0202ec14(0x5C);
                if (M2C_FIELD(func_020197fc(), s16 *, 0x16) == 4) {
                    M2C_FIELD(temp_r5, s32 *, 0x5C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x5C) + 1);
                }
            }
            M2C_FIELD(temp_r5, s32 *, 0x50) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x50) + 1);
            if (M2C_FIELD(temp_r5, s32 *, 0x50) < 0xC) {
                if (M2C_FIELD(temp_r5, s32 *, 0x50) & 1) {
                    func_0206de68(0x60, 0x58, -2, -1);
                } else {
                    func_0206de68(0xA0, 0x58, -3, -1);
                }
            }
            M2C_FIELD(temp_r5, s32 *, 0x60) = 0;
        } else {
            M2C_FIELD(temp_r5, s32 *, 0x60) = (s32) M2C_FIELD(temp_r4, u16 *, 0);
        }
    } else {
        func_0206dc78(-1);
        M2C_FIELD(temp_r5, s32 *, 0x60) = 0;
    }
    if ((func_02038374() != 2) && (M2C_FIELD(temp_r5, s32 *, 0x50) != 0xC) && (M2C_FIELD(temp_r5, s32 *, 0x5C) == 0)) {
        return;
    }
    func_02038384(0);
    M2C_FIELD(temp_r5, M2C_UNK **, 0) = &func_020594cc;
}
