/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020bc98c;
extern M2C_UNK data_020bcc00;

typedef struct {
    u8 pad0[0x30];
    s32 e30[4];
    s32 e40[0x20];
} X17;

void func_ov006_020cadd0(void *arg0) {
    s32 var_ip;
    s32 var_r3;
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 0x20)      = (s32) M2C_FIELD(&data_020bcc00, s32 *, 0xA48);
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020bc98c;
    temp_r1                           = M2C_FIELD(&data_020bcc00, void **, 0xA60);
    M2C_FIELD(arg0, void **, 0x28)    = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x2C)      = (s32) M2C_FIELD(temp_r1, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0xCC)      = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x10);
    for (var_ip = 0; var_ip < 4; var_ip++) {
        ((X17 *) arg0)->e30[var_ip] = 0;
    }
    for (var_r3 = 0; var_r3 < 0x20; var_r3++) {
        ((X17 *) arg0)->e40[var_r3] = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
}
