/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0206acf4(void *arg0) {
    s32 var_ip;
    void *temp_r2;

    for (var_ip = 0; var_ip < 0x20; var_ip += 1) {
        ((struct {
            u8 p[0x1C];
            struct {
                s32 v;
                u8 q[28];
            } e[1];
        } *) (arg0))
            ->e[var_ip]
            .v = -1;
        ((struct {
            u8 p[0x18];
            struct {
                s32 v;
                u8 q[28];
            } e[1];
        } *) (arg0))
            ->e[var_ip]
            .v = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x404) = -1;
    M2C_FIELD(arg0, s32 *, 0x400) = -1;
    M2C_FIELD(arg0, s32 *, 0x41C) = 0;
    M2C_FIELD(arg0, s32 *, 0x410) = -1;
    M2C_FIELD(arg0, s32 *, 0x414) = 0;
    M2C_FIELD(arg0, s32 *, 0x418) = 0;
}
