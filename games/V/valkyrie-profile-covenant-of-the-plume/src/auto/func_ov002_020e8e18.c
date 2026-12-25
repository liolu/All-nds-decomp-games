/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02010194();
void func_ov002_020e8e18(s32 arg0) {
    s32 sp0[8];
    s32 var_r6;
    s8 temp_r0;
    void *temp_r1;

    for (var_r6 = 0; var_r6 < 4; var_r6 += 1) {
        func_02010194(sp0, (arg0 + 0x2C + var_r6 * 0x20), 0x20);
        temp_r0 = ((struct {
                      u8 p[0xC0];
                      struct {
                          s8 v;
                          u8 q[31];
                      } e[1];
                  } *) (arg0))
                      ->e[var_r6]
                      .v;
        ((struct {
            u8 p[0x40];
            struct {
                s8 v;
                u8 q[31];
            } e[1];
        } *) (arg0))
            ->e[var_r6]
            .v = temp_r0;
        ((struct {
            u8 p[0x41];
            struct {
                s8 v;
                u8 q[31];
            } e[1];
        } *) (arg0))
            ->e[var_r6]
            .v = (s8) ((struct {
                     u8 p[0xC1];
                     struct {
                         s8 v;
                         u8 q[31];
                     } e[1];
                 } *) (arg0))
                     ->e[var_r6]
                     .v;
        ((struct {
            u8 p[0xC0];
            struct {
                s8 v;
                u8 q[31];
            } e[1];
        } *) (arg0))
            ->e[var_r6]
            .v = M2C_FIELD(sp0, s8 *, 20);
        ((struct {
            u8 p[0xC1];
            struct {
                s8 v;
                u8 q[31];
            } e[1];
        } *) (arg0))
            ->e[var_r6]
            .v = M2C_FIELD(sp0, s8 *, 21);
    }
}
