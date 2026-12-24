/* compiler: 1.2/sp4 */
#include "m2c.h"
extern "C" {
s32 func_0202f368(...);
s32 func_0202b024(...);
M2C_UNK func_0202b464(...);
extern s32 data_0211210c;
extern M2C_UNK data_02112114;
extern M2C_UNK data_0211217c;

void func_0205ec20(void) {
    s32 sp8;
    s32 sp4;
    s32 temp_r10;
    s32 temp_r8;
    s32 var_r9;
    u16 temp_r1_2;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;

    temp_r10                                                = (s32) (func_0202f368());
    M2C_FIELD(temp_r10, s32 *, 0x1C)                        = (s32) (func_0202b024(1, &data_0211217c, 0, -1, 0));
    M2C_FIELD(M2C_FIELD(temp_r10, s32 *, 0x1C), s16 *, 6)   = (s16) (0x80);
    M2C_FIELD(M2C_FIELD(temp_r10, s32 *, 0x1C), s16 *, 8)   = (s16) (0x60);
    M2C_FIELD(M2C_FIELD(temp_r10, s32 *, 0x1C), s16 *, 0xA) = (s16) (0x14);
    var_r9                                                  = (s32) (0);
    sp4                                                     = (s32) (0);
    sp8                                                     = (s32) (-1);
    do {
        temp_r8 = (s32) (var_r9);
        temp_r8 = (s32) (temp_r8 + (1));
        ((struct {
            u8 p[0x1C];
            s32 e[1];
        } *) (temp_r10))
            ->e[temp_r8]      = func_0202b024(2, &data_0211217c, sp4, sp8, sp4);
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      s32 e[1];
                  } *) (temp_r10))
                      ->e[temp_r8],
                  s16 *, 6)   = (s16) ((s16) (((s16 *) data_0211210c)[var_r9 * 2] + 0x80));
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      s32 e[1];
                  } *) (temp_r10))
                      ->e[temp_r8],
                  s16 *, 8)   = (s16) ((s16) (((struct {
                                                u8 p[2];
                                                struct {
                                                    s16 v;
                                                    u8 q[2];
                                                } e[1];
                                            } *) (data_0211210c))
                                                ->e[var_r9]
                                                .v +
                                            0x60));
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      s32 e[1];
                  } *) (temp_r10))
                      ->e[temp_r8],
                  s16 *, 0xA) = (s16) (0xF);
        func_0202b464(((struct {
                          u8 p[0x1C];
                          s32 e[1];
                      } *) (temp_r10))
                          ->e[temp_r8],
                      ((struct {
                          u8 p[0x14];
                          struct {
                              s16 v;
                              u8 q[6];
                          } e[1];
                      } *) (data_0211210c))
                          ->e[var_r9]
                          .v,
                      ((struct {
                          u8 p[0x16];
                          struct {
                              s16 v;
                              u8 q[6];
                          } e[1];
                      } *) (data_0211210c))
                          ->e[var_r9]
                          .v,
                      ((struct {
                          u8 p[0x18];
                          struct {
                              u16 v;
                              u8 q[6];
                          } e[1];
                      } *) (data_0211210c))
                          ->e[var_r9]
                          .v,
                      (s32) ((struct {
                          u8 p[0x1A];
                          struct {
                              u16 v;
                              u8 q[6];
                          } e[1];
                      } *) (data_0211210c))
                          ->e[var_r9]
                          .v);
        M2C_FIELD(M2C_FIELD(((struct {
                                u8 p[0x1C];
                                s8 *e[1];
                            } *) (temp_r10))
                                ->e[temp_r8],
                            s8 **, 0x24),
                  s16 *, 0x18) = (s16) (1);
        M2C_FIELD(((struct {
                      u8 p[0x1C];
                      s8 *e[1];
                  } *) (temp_r10))
                      ->e[temp_r8],
                  s16 *, 0x1A) = (s16) (0);
        temp_r1_2              = (u16) (((struct {
                               u8 p[0x1A];
                               struct {
                                   u16 v;
                                   u8 q[6];
                               } e[1];
                           } *) (data_0211210c))
                               ->e[var_r9]
                               .v);
        ((struct {
            u8 p[0x3C];
            s32 e[1];
        } *) (temp_r10))
            ->e[var_r9] = (s32) temp_r1_2;
        var_r9 += 1;
    } while (var_r9 < 5);
    M2C_FIELD(temp_r10, s32 *, 0x34)                         = (s32) (func_0202b024(1, &data_02112114, 0, -1, 0));
    M2C_FIELD(M2C_FIELD(temp_r10, s32 *, 0x34), s16 *, 6)    = (s16) (0x80);
    M2C_FIELD(M2C_FIELD(temp_r10, s32 *, 0x34), s16 *, 8)    = (s16) (0x60);
    M2C_FIELD(M2C_FIELD(temp_r10, s32 *, 0x34), s16 *, 0xA)  = (s16) (0xA);
    M2C_FIELD(M2C_FIELD(temp_r10, s32 *, 0x34), s16 *, 0x1A) = (s16) (0);
}
}
