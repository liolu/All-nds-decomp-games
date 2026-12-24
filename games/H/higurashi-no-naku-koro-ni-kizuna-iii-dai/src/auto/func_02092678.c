#include "m2c.h"

s32 func_02006618();
extern M2C_UNK data_022456f8;
void func_02092678(s32 arg0) {
    void *temp_r0;
    s32 var_r2;
    M2C_UNK *var_r3;
    void *temp_r1;
    if (arg0 == 0) {
        return;
    }
    func_02006618(&data_022456f8, 0, 0x68);
    var_r2 = 0;
    var_r3 = &data_022456f8;
    do {
        if (((struct {
                u8 p[0x78];
                u16 e[1];
            } *) arg0)
                ->e[var_r2] != 0xFFFF) {
            temp_r0                          = arg0 + var_r2;
            *((s16 *) (((s8 *) var_r3) + 0)) = (s16) ((struct {
                                                   u8 p[0x80];
                                                   s16 e[1];
                                               } *) arg0)
                                                   ->e[var_r2];
            *((s16 *) (((s8 *) var_r3) + 2)) = (s16) ((struct {
                                                   u8 p[0x88];
                                                   s16 e[1];
                                               } *) arg0)
                                                   ->e[var_r2];
            *((s16 *) (((s8 *) var_r3) + 4)) = (s16) (*((u8 *) (((s8 *) temp_r0) + 0xB8)));
            *((u16 *) (((s8 *) var_r3) + 6)) = (u16) ((struct {
                                                   u8 p[0x90];
                                                   u16 e[1];
                                               } *) arg0)
                                                   ->e[var_r2];
            *((u16 *) (((s8 *) var_r3) + 8)) = (u16) ((struct {
                                                   u8 p[0x98];
                                                   u16 e[1];
                                               } *) arg0)
                                                   ->e[var_r2];
            *((u16 *) (0xA + ((s8 *) var_r3))) = (u16) ((struct {
                                                     u8 p[0xA0];
                                                     u16 e[1];
                                                 } *) arg0)
                                                     ->e[var_r2];
            *((u16 *) (((s8 *) var_r3) + 0xC)) = (u16) ((struct {
                                                     u8 p[0xA8];
                                                     u16 e[1];
                                                 } *) arg0)
                                                     ->e[var_r2];
            *((u16 *) (((s8 *) var_r3) + 0x10)) = (u16) ((struct {
                                                      u8 p[0xB0];
                                                      u16 e[1];
                                                  } *) arg0)
                                                      ->e[var_r2];
            *((s16 *) (((s8 *) var_r3) + 0xE))  = 0;
            *((u16 *) (((s8 *) var_r3) + 0x14)) = (u16) ((struct {
                                                      u8 p[0x78];
                                                      u16 e[1];
                                                  } *) arg0)
                                                      ->e[var_r2];
            *((s16 *) (((s8 *) var_r3) + 0x16)) = (s16) (*((u8 *) (((s8 *) temp_r0) + 0xBC)));
            *((s16 *) (((s8 *) var_r3) + 0x18)) = 1;
        }
        var_r2 += 1;
        var_r3 = (M2C_UNK *) (((s8 *) var_r3) + 0x1A);
    } while (var_r2 < 4);
}
