/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020c5b20();
void func_ov002_020c7730();
void func_ov002_020ecc84();
void func_ov002_020dc068();
s32 func_ov002_020d9758();
void func_ov002_020cd3a4();
extern void *data_020bd660;

void func_ov002_020c93c8(void *arg0) {
    void **pm;
    s32 temp_r0;
    s32 temp_r0_5;
    s32 var_r2;
    s32 var_r9;
    s32 var_r9_2;
    u8 temp_r1;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r0_8;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r2;

    {
        s8 d = 0 - (M2C_FIELD(arg0, u8 *, 0xBEE) * 0x14);
        if ((s32) M2C_FIELD(arg0, u8 *, 0x26C) <= 0x64) {
            var_r2 = M2C_FIELD(arg0, u8 *, 0x26C) + d;
            if (var_r2 < 0) {
                var_r2 = 0;
            }
            if (var_r2 > 0x64) {
                var_r2 = 0x64;
            }
            M2C_FIELD(arg0, u8 *, 0x26C) = (u8) var_r2;
            func_ov002_020c5b20(arg0, 0);
        }
    }
    func_ov002_020c7730(arg0, 1, 1, 0);
    func_ov002_020c7730(arg0, 0, 1, 0);
    var_r9 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x26D) > 0) {
        do {
            if (M2C_FIELD(arg0, u8 *, 0x26F) != var_r9) {
                func_ov002_020ecc84(M2C_FIELD(((struct {
                                                  u8 p[0x2A4];
                                                  struct {
                                                      void *v;
                                                      u8 q[124];
                                                  } e[1];
                                              } *) (arg0))
                                                  ->e[var_r9]
                                                  .v,
                                              s32 *, 0x20),
                                    2, 1, 0);
                temp_r0 = M2C_FIELD(((struct {
                                        u8 p[0x2A4];
                                        struct {
                                            void *v;
                                            u8 q[124];
                                        } e[1];
                                    } *) (arg0))
                                        ->e[var_r9]
                                        .v,
                                    s32 *, 0x148);
                if (temp_r0 != 0) {
                    func_ov002_020dc068(temp_r0, 9, 8);
                }
                temp_r0_2 = ((struct {
                                u8 p[0x2A4];
                                struct {
                                    void *v;
                                    u8 q[124];
                                } e[1];
                            } *) (arg0))
                                ->e[var_r9]
                                .v;
                M2C_FIELD(temp_r0_2, s8 *, 0x1CB) = 0;
                temp_r0_3                         = M2C_FIELD(temp_r0_2, void **, 0x1C0);
                if (temp_r0_3 != 0) {
                    M2C_FIELD(temp_r0_3, s8 *, 0x38)  = 0;
                    M2C_FIELD(temp_r0_3, s16 *, 0x40) = 1;
                }
                temp_r0_4 = ((struct {
                                u8 p[0x2A4];
                                struct {
                                    void *v;
                                    u8 q[124];
                                } e[1];
                            } *) (arg0))
                                ->e[var_r9]
                                .v;
                M2C_FIELD(temp_r0_4, u16 *, 0x16C) = (u16) (M2C_FIELD(temp_r0_4, u16 *, 0x16C) & ~0x1000);
            }
            var_r9 += 1;
        } while (var_r9 < (s32) M2C_FIELD(arg0, u8 *, 0x26D));
    }
    temp_r1_2 = arg0 + (M2C_FIELD(arg0, u8 *, 0x26F) << 7);
    if (M2C_FIELD(M2C_FIELD(temp_r1_2, void **, 0x29C), u8 *, 0x112) == 1) {
        M2C_FIELD(arg0, u8 *, 0x10F) = (u8) M2C_FIELD(temp_r1_2, u8 *, 0x298);
    }
    for (var_r9_2 = 0; var_r9_2 < (s32) M2C_FIELD(arg0, u8 *, 0x26E); var_r9_2 += 1) {
        if (M2C_FIELD(arg0, u8 *, 0x271) != ((struct {
                                                u8 p[0x518];
                                                struct {
                                                    u8 v;
                                                    u8 q[127];
                                                } e[1];
                                            } *) (arg0))
                                                ->e[var_r9_2]
                                                .v) {
            func_ov002_020ecc84(M2C_FIELD(((struct {
                                              u8 p[0x524];
                                              struct {
                                                  void *v;
                                                  u8 q[124];
                                              } e[1];
                                          } *) (arg0))
                                              ->e[var_r9_2]
                                              .v,
                                          s32 *, 0x20),
                                2, 1, 0);
            temp_r0_5 = M2C_FIELD(((struct {
                                      u8 p[0x524];
                                      struct {
                                          void *v;
                                          u8 q[124];
                                      } e[1];
                                  } *) (arg0))
                                      ->e[var_r9_2]
                                      .v,
                                  s32 *, 0x148);
            if (temp_r0_5 != 0) {
                func_ov002_020dc068(temp_r0_5, 9, 8);
            }
            temp_r0_6 = ((struct {
                            u8 p[0x524];
                            struct {
                                void *v;
                                u8 q[124];
                            } e[1];
                        } *) (arg0))
                            ->e[var_r9_2]
                            .v;
            M2C_FIELD(temp_r0_6, s8 *, 0x1CB) = 0;
            temp_r0_7                         = M2C_FIELD(temp_r0_6, void **, 0x1C0);
            if (temp_r0_7 != 0) {
                M2C_FIELD(temp_r0_7, s8 *, 0x38)  = 0;
                M2C_FIELD(temp_r0_7, s16 *, 0x40) = 1;
            }
            temp_r0_8 = ((struct {
                            u8 p[0x524];
                            struct {
                                void *v;
                                u8 q[124];
                            } e[1];
                        } *) (arg0))
                            ->e[var_r9_2]
                            .v;
            M2C_FIELD(temp_r0_8, u16 *, 0x16C) = (u16) (M2C_FIELD(temp_r0_8, u16 *, 0x16C) & ~0x1000);
        }
    }
    temp_r2                       = M2C_FIELD(arg0, void **, 0x30);
    pm                            = (void **) &data_020bd660;
    M2C_FIELD(arg0, s32 *, 0x274) = (s32) M2C_FIELD(temp_r2, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x278) = (s32) M2C_FIELD(temp_r2, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x27C) = (s32) M2C_FIELD(temp_r2, s32 *, 0x28);
    func_ov002_020cd3a4(*pm, func_ov002_020d9758(M2C_FIELD(*pm, s32 *, 0x28), 0x13), 0x13);
    M2C_FIELD(arg0, s16 *, 0xFE) = 0;
}
