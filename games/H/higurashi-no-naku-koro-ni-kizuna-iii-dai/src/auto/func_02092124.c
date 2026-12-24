#include "m2c.h"

s32 func_02006618();
void func_02091ea8();
extern M2C_UNK data_022456f8;

void func_02092124(s32 arg0) {
    s32 var_r2;
    void *temp_r0;
    void *temp_r1;

    if (arg0 == 0) {
        return;
    }
    func_02006618(&data_022456f8, 0, 0x68);
    var_r2 = 0;
    do {
        if (((struct {
                u8 p[0x78];
                u16 e[1];
            } *) (arg0))
                ->e[var_r2] != 0xFFFF) {
            temp_r0                                                                    = arg0 + var_r2;
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r2 * 0x1A)), s16 *, 0) = (s16) ((struct {
                                                                                             u8 p[0x80];
                                                                                             s16 e[1];
                                                                                         } *) (arg0))
                                                                                             ->e[var_r2];
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r2 * 0x1A)), s16 *, 2) = (s16) ((struct {
                                                                                             u8 p[0x88];
                                                                                             s16 e[1];
                                                                                         } *) (arg0))
                                                                                             ->e[var_r2];
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r2 * 0x1A)), s16 *, 4) = (s16) M2C_FIELD(temp_r0, u8 *, 0xB8);
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r2 * 0x1A)), u16 *, 6) = (u16) ((struct {
                                                                                             u8 p[0x90];
                                                                                             u16 e[1];
                                                                                         } *) (arg0))
                                                                                             ->e[var_r2];
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r2 * 0x1A)), u16 *, 8) = (u16) ((struct {
                                                                                             u8 p[0x98];
                                                                                             u16 e[1];
                                                                                         } *) (arg0))
                                                                                             ->e[var_r2];
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r2 * 0x1A)), u16 *, 0xA) = (u16) ((struct {
                                                                                               u8 p[0xA0];
                                                                                               u16 e[1];
                                                                                           } *) (arg0))
                                                                                               ->e[var_r2];
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r2 * 0x1A)), u16 *, 0xC) = (u16) ((struct {
                                                                                               u8 p[0xA8];
                                                                                               u16 e[1];
                                                                                           } *) (arg0))
                                                                                               ->e[var_r2];
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r2 * 0x1A)), u16 *, 0x10) = (u16) ((struct {
                                                                                                u8 p[0xB0];
                                                                                                u16 e[1];
                                                                                            } *) (arg0))
                                                                                                ->e[var_r2];
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r2 * 0x1A)), s16 *, 0xE) =
                (s16) M2C_FIELD(temp_r0, u8 *, 0xC0);
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r2 * 0x1A)), u16 *, 0x14) = (u16) ((struct {
                                                                                                u8 p[0x78];
                                                                                                u16 e[1];
                                                                                            } *) (arg0))
                                                                                                ->e[var_r2];
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r2 * 0x1A)), s16 *, 0x16) =
                (s16) M2C_FIELD(temp_r0, u8 *, 0xBC);
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_022456f8 + var_r2 * 0x1A)), s16 *, 0x18) = 1;
        }
        var_r2 += 1;
    } while (var_r2 < 4);
    func_02091ea8();
}
