#include "m2c.h"

s32 func_01ff9880();
void func_02087170();
extern M2C_UNK data_020fbda8;
extern M2C_UNK data_020fbdc0;

s32 func_02084584(void *arg0) {
    s32 var_r1;
    s32 var_r2;
    void *temp_r0;
    void *temp_r0_2;

    var_r1 = 0;
    do {
        ((struct {
            u8 p[8];
            s32 e[1];
        } *) (arg0))
            ->e[var_r1] = 0;
        var_r1 += 1;
    } while (var_r1 < 0xA);
    for (var_r2 = 0; var_r2 < 0x40; var_r2 += 1) {
        ((struct {
            u8 p[0x30];
            struct {
                s32 v;
                u8 q[12];
            } e[1];
        } *) (arg0))
            ->e[var_r2]
            .v = 0;
        ((struct {
            u8 p[0x34];
            struct {
                s32 v;
                u8 q[12];
            } e[1];
        } *) (arg0))
            ->e[var_r2]
            .v = 0;
        ((struct {
            u8 p[0x38];
            struct {
                s32 v;
                u8 q[12];
            } e[1];
        } *) (arg0))
            ->e[var_r2]
            .v = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x540) = 0;
    func_01ff9880(arg0 + 0x59C, &data_020fbda8, &data_020fbdc0);
    M2C_FIELD(arg0, s16 *, 0x542) = 3;
    func_02087170(arg0);
    return 1;
}
