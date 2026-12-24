/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020081ec();
void func_020081d8();
void func_020061a0();
void func_02008f28(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_ip;
    s32 temp_r1_2;
    s32 temp_r0;
    void *temp_r1;
    void *temp_r2;
    s32 temp_r3;
    void *var_r0;

    func_020081ec();
    temp_r2 = ((struct {
                  u8 p[0x18];
                  struct {
                      void *v;
                      u8 q[4];
                  } e[1];
              } *) (arg0))
                  ->e[arg1]
                  .v;
    if (temp_r2 != 0) {
        if (arg2 == temp_r2) {
            func_020081d8();
            return;
        }
        var_r0  = M2C_FIELD(temp_r2, void **, 0x18);
        temp_ip = arg0 + 0x18 + (arg1 * 8);
        if (temp_ip == ((s32) var_r0)) {
            M2C_FIELD(temp_r2, void **, 0x18) = (void *) ((struct {
                                                    u8 p[0x1C];
                                                    struct {
                                                        void *v;
                                                        u8 q[4];
                                                    } e[1];
                                                } *) (arg0))
                                                    ->e[arg1]
                                                    .v;
            func_020061a0((s32) ((struct {
                              u8 p[0x18];
                              struct {
                                  void *v;
                                  u8 q[4];
                              } e[1];
                          } *) (arg0))
                              ->e[arg1]
                              .v,
                          0x3C);
        } else {
            if (var_r0 != 0) {
            loop_6:
                temp_r1 = M2C_FIELD(var_r0, void **, 4);
                if (temp_ip != ((s32) temp_r1)) {
                    var_r0 = temp_r1;
                    if (temp_r1 != 0) {
                        goto loop_6;
                    }
                }
            }
            M2C_FIELD(var_r0, s32 *, 4) = (s32) ((struct {
                                              u8 p[0x1C];
                                              struct {
                                                  s32 v;
                                                  u8 q[4];
                                              } e[1];
                                          } *) (arg0))
                                              ->e[arg1]
                                              .v;
            func_020061a0(var_r0, 8);
        }
    }
    temp_r1_2                    = M2C_FIELD(arg2, s32 *, 0x18);
    M2C_FIELD(arg2, s32 *, 0x18) = (s32) (arg0 + 0x18 + (arg1 * 8));
    ((struct {
        u8 p[0x1C];
        struct {
            s32 v;
            u8 q[4];
        } e[1];
    } *) (arg0))
        ->e[arg1]
        .v = temp_r1_2;
    ((struct {
        u8 p[0x18];
        struct {
            void *v;
            u8 q[4];
        } e[1];
    } *) (arg0))
        ->e[arg1]
        .v = arg2;
    func_020081d8();
    func_020061a0(arg0, 0x3C);
    func_020061a0(arg2, 0x3C);
}
