/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020e2af0();
extern M2C_UNK data_ov002_020f1d64;

void func_ov002_020e2c48(s32 arg0) {
    M2C_UNK *var_r6;
    s16 var_r2;
    s32 var_r7;
    s32 var_r8;
    u8 temp_r2;
    void **temp_r0;
    void *temp_r0_2;
    void *temp_r1;

    var_r6 = &data_ov002_020f1d64;
    var_r7 = 0x18;
    for (var_r8 = 0; var_r8 < 4; var_r8 += 1) {
        temp_r0 = M2C_FIELD(((struct {
                                u8 p[0x184];
                                void *e[1];
                            } *) (arg0))
                                ->e[var_r8],
                            void ***, 0x24);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u8), 0x10)(temp_r0, M2C_FIELD(var_r6, u8 *, 2));
        if ((var_r8 == 1) && (M2C_FIELD(arg0, s32 *, 0x1A0) == 3)) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        M2C_FIELD(((struct {
                      u8 p[0x184];
                      void *e[1];
                  } *) (arg0))
                      ->e[var_r8],
                  s16 *, 0x1C) = var_r2;
        temp_r0_2              = ((struct {
                        u8 p[0x184];
                        void *e[1];
                    } *) (arg0))
                        ->e[var_r8];
        M2C_FIELD(temp_r0_2, u8 *, 0x5F)  = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0x5F) & ~4);
        M2C_FIELD(temp_r0_2, s32 *, 0x40) = (s32) (M2C_FIELD(var_r6, u8 *, 0) << 0xC);
        temp_r2                           = M2C_FIELD(var_r6, u8 *, 1);
        var_r6                            = (M2C_UNK *) ((s8 *) var_r6 + 3);
        M2C_FIELD(temp_r0_2, s32 *, 0x44) = (s32) (temp_r2 << 0xC);
        M2C_FIELD(((struct {
                      u8 p[0x184];
                      void *e[1];
                  } *) (arg0))
                      ->e[var_r8],
                  s8 *, 0x5C)             = 0;
        M2C_FIELD(((struct {
                      u8 p[0x184];
                      void *e[1];
                  } *) (arg0))
                      ->e[var_r8],
                  s32 *, 0x58)            = var_r7;
        var_r7 += 0x10;
    }
    func_ov002_020e2af0(arg0, 3, 0, 0);
    func_ov002_020e2af0(arg0, 5, 0, 0);
}
