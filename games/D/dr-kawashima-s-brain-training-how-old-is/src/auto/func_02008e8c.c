/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020081ec();
void func_020061a0();
void func_020081d8();
void func_02008e8c(s32 arg0) {
    void *temp_r0_2;
    void *var_r3;
    void *temp_r0;
    s32 var_r6;
    s32 var_r5;
    s32 temp_r1;

    func_020081ec();
    var_r5 = arg0 + 0x18;
    var_r6 = 0;
    do {
        temp_r0 = ((struct {
                      u8 p[0x18];
                      struct {
                          void *v;
                          u8 q[4];
                      } e[1];
                  } *) (arg0))
                      ->e[var_r6]
                      .v;
        if (temp_r0 != 0) {
            var_r3 = M2C_FIELD(temp_r0, void **, 0x18);
            if (var_r5 == ((s32) var_r3)) {
                M2C_FIELD(temp_r0, void **, 0x18) = (void *) ((struct {
                                                        u8 p[0x1C];
                                                        struct {
                                                            void *v;
                                                            u8 q[4];
                                                        } e[1];
                                                    } *) (arg0))
                                                        ->e[var_r6]
                                                        .v;
                func_020061a0(temp_r0, 0x3C);
            } else {
                if (var_r3 != 0) {
                loop_5:
                    temp_r0_2 = M2C_FIELD(var_r3, void **, 4);
                    if (var_r5 != ((s32) temp_r0_2)) {
                        var_r3 = temp_r0_2;
                        if (temp_r0_2 != 0) {
                            goto loop_5;
                        }
                    }
                }
                M2C_FIELD(var_r3, s32 *, 4) = (s32) ((struct {
                                                  u8 p[0x1C];
                                                  struct {
                                                      s32 v;
                                                      u8 q[4];
                                                  } e[1];
                                              } *) (arg0))
                                                  ->e[var_r6]
                                                  .v;
                func_020061a0(var_r3, 8);
            }
        }
        var_r6 += 1;
        var_r5 += 8;
    } while (var_r6 < 4);
    func_020081d8();
}
