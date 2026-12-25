/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov007_020beda8();
void func_0204e410();
void func_ov007_020bee9c();
void func_0204f954();
void func_ov007_020be874();
extern M2C_UNK data_020bcc00;

void func_ov007_020bf85c(void *arg0) {
    s32 var_r6;
    s32 temp_r5;
    s32 temp_r0;
    s32 temp_r0_2;

    var_r6 = 0;
    do {
        void *temp_r7 = ((struct {
                            u8 p[0x22C];
                            void *v[6];
                        } *) (arg0))
                            ->v[var_r6];
        if (temp_r7 != 0) {
            if (temp_r7 != 0) {
                func_ov007_020beda8(temp_r7);
                func_0204e410(temp_r7);
            }
            ((struct {
                u8 p[0x22C];
                void *v[6];
            } *) (arg0))
                ->v[var_r6] = 0;
        }
        var_r6 = (u8) (var_r6 + 1);
    } while ((u32) var_r6 < 6U);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x244);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_ov007_020bee9c(temp_r5);
            func_0204e410(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x244) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x248);
    if (temp_r0 != 0) {
        func_0204f954(temp_r0);
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x248);
        M2C_FIELD(*(M2C_UNK *) temp_r0_2, M2C_UNK(**)(s32, M2C_UNK), 0x1C)(temp_r0_2, 0);
        M2C_FIELD(arg0, s32 *, 0x248) = 0;
    }
    func_ov007_020be874(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), M2C_FIELD(arg0, s32 *, 0x28));
}
