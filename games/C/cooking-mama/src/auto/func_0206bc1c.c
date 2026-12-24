/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_0206ce88();
void func_0206bc1c(void) {
    s32 temp_r3;
    s32 var_ip_2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r2;
    s32 var_ip;

    temp_r0 = (void *) func_0202f368();
    var_ip  = 0;
    M2C_FIELD(temp_r0, u16 *, 0x56) += 1;
    do {
        temp_r3             = M2C_FIELD(temp_r0, u16 *, 0x56) * 0x88;
        M2C_FIELD(((struct {
                      u8 p[0x20];
                      void *e[1];
                  } *) (temp_r0))
                      ->e[var_ip],
                  s16 *, 8) = (s16) (0x48 - (((s32) temp_r3 / 16)));
        var_ip += 1;
    } while (var_ip <= 5);
    temp_r1 = M2C_FIELD(temp_r0, void **, 0x34);
    M2C_FIELD(temp_r1, s16 *, 8) -= 0x10;
    if (M2C_FIELD(temp_r0, u16 *, 0x56) != 0x10) {
        return;
    }
    func_0206ce88();
    M2C_FIELD(temp_r0, u16 *, 0x56) = 0U;
    for (var_ip_2 = 0; var_ip_2 <= 5; var_ip_2 += 1) {
        temp_r0_2 = ((struct {
                        u8 p[0x20];
                        void *e[1];
                    } *) (temp_r0))
                        ->e[var_ip_2];
        M2C_FIELD(temp_r0_2, s16 *, 8) = 0x48;
        M2C_FIELD(((struct {
                      u8 p[0x20];
                      void *e[1];
                  } *) (temp_r0))
                      ->e[var_ip_2],
                  s16 *, 0x1A)         = 0;
    }
    temp_r1_3 = M2C_FIELD(temp_r0, void **, 0x34);
    M2C_FIELD(temp_r1_3, s16 *, 8) -= 0x10;
    M2C_FIELD(temp_r0, s32 *, 0x40) += 1;
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x40) < 6) {
        M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x44) += 1;
}
