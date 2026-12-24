/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void *func_0202b024(); /* extern */
void *func_0202f368();                              /* extern */
void *func_0202f564();            /* extern */
extern M2C_UNK data_02111f6c;
extern M2C_UNK data_02111fd4;
extern M2C_UNK data_0211203c;
extern M2C_UNK func_0205df50;

void func_0205dfc4(void) {
    s32 sp4;
    void *temp_r10;
    void *temp_r0;
    s32 var_r9;
    void *temp_r0_2;
    s32 var_r6;
    void *temp_r1;

    temp_r10                       = func_0202f368();
    temp_r0                        = func_0202b024(1, &data_02111f6c, 1, -1, 0);
    var_r9                         = 0;
    M2C_FIELD(temp_r0, s16 *, 6)   = 0x40;
    M2C_FIELD(temp_r0, s16 *, 8)   = 0x30;
    M2C_FIELD(temp_r0, s16 *, 0xA) = 0x14;
    sp4                            = -1;
    do {
        temp_r0_2                      = func_0202b024(1, &data_0211203c, 2, sp4, 0);
        M2C_FIELD(temp_r0_2, s16 *, 6) = (0x40 + var_r9 * 0x80);
        M2C_FIELD(temp_r0_2, s16 *, 8) = 0x30;
        var_r9 += 1;
        M2C_FIELD(temp_r0_2, s16 *, 0xA) = 0x1E;
    } while (var_r9 < 2);
    M2C_FIELD(temp_r10, void **, 0x34)                         = func_0202b024(1, &data_02111f6c, 0, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x34), s16 *, 6)    = 0x88;
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x34), s16 *, 8)    = 0x88;
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x34), s16 *, 0xA)  = 0xC;
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x34), s16 *, 0x1A) = 0;
    M2C_FIELD(temp_r10, void **, 0x38)                         = func_0202b024(1, &data_02111f6c, 4, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x38), s16 *, 6)    = 0x88;
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x38), s16 *, 8)    = 0x88;
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x38), s16 *, 0xA)  = 0xA;
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x38), s16 *, 0x1A) = 0;
    M2C_FIELD(temp_r10, void **, 0x3C)                         = func_0202b024(1, &data_02111fd4, 0, 0, 0);
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x3C), s16 *, 0xA)  = 2;
    var_r6                                                     = 0;
    M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x3C), s16 *, 0x1A) = 0;
    do {
        ((struct {
            u8 p[0x1C];
            void *e[1];
        } *) (temp_r10))
            ->e[var_r6]        = func_0202f564(&func_0205df50, 0x10);
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      void *e[1];
                  } *) (temp_r10))
                      ->e[var_r6],
                  s32 *, 0x20) = var_r6;
        var_r6 += 1;
    } while (var_r6 < 5);
}
