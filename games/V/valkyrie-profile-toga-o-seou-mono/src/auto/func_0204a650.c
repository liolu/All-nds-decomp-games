/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020490f0();
void func_020490fc();
void func_0204a650(void *arg0) {
    s32 temp_r1;
    void **temp_r0;

    func_020490f0();
    if ((M2C_FIELD(arg0, s32 *, 0x68) == 0) && (M2C_FIELD(arg0, s32 *, 0x6C) == 1)) {
        temp_r0 = M2C_FIELD(arg0, void ***, 8);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x20)(temp_r0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    if (temp_r1 >= (s32) M2C_FIELD(arg0, s32 *, 0xA8)) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((struct {
                                      u8 p[0x18];
                                      struct {
                                          s32 v;
                                          u8 q[8];
                                      } e[1];
                                  } *) (arg0))
                                      ->e[M2C_FIELD(arg0, s32 *, 0x14)]
                                      .v;
    M2C_FIELD(arg0, void ***, 8) = (void **) ((struct {
                                       u8 p[0x18];
                                       struct {
                                           void **v;
                                           u8 q[8];
                                       } e[1];
                                   } *) (arg0))
                                       ->e[M2C_FIELD(arg0, s32 *, 0x10)]
                                       .v;
    func_020490fc();
}
