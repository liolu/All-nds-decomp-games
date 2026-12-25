/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02042cd0();
void func_02042be4();
void func_020440cc();
extern M2C_UNK data_020b74d4;

void func_02042b34(s32 arg0) {
    M2C_UNK *var_r2;
    s32 var_r1;
    s32 var_r7;

    if (arg0 == 0) {
        return;
    }
    func_02042cd0(arg0, 0);
    func_02042be4(arg0, 0);
    var_r7 = 0;
    if ((s32) M2C_FIELD(arg0, s8 *, 2) > 0) {
        do {
            var_r1 = 0;
            if ((s32) M2C_FIELD(&data_020b74d4, s32 *, 0xD4) > 0) {
                var_r2 = &data_020b74d4;
            loop_6:
                if (M2C_FIELD(var_r2, u8 *, 0xD8) == M2C_FIELD(((void **) ((s8 *) arg0 + 0x20))[var_r7], s16 *, 2)) {
                    ((struct {
                        u8 p[0xE0];
                        s8 v[1];
                    } *) (&data_020b74d4))
                        ->v[var_r1] = 0;
                } else {
                    var_r1 += 1;
                    var_r2 = (M2C_UNK *) ((s8 *) var_r2 + 1);
                    if (var_r1 < (s32) M2C_FIELD(&data_020b74d4, s32 *, 0xD4)) {
                        goto loop_6;
                    }
                }
            }
            func_020440cc(((struct {
                              u8 p[0x20];
                              s32 v[1];
                          } *) (arg0))
                              ->v[var_r7],
                          var_r1);
            var_r7 += 1;
        } while (var_r7 < (s32) M2C_FIELD(arg0, s8 *, 2));
    }
    M2C_FIELD(arg0, s8 *, 0) = 0;
}
