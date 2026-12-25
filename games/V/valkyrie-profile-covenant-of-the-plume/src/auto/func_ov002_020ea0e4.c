/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0206767c();
extern s32 data_020bd714;
extern M2C_UNK data_ov002_020f216c;
extern M2C_UNK data_ov002_020f216d;

u8 func_ov002_020ea0e4(void *arg0) {
    s32 var_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0xBD) == 0) {
        temp_r2 = M2C_FIELD(arg0, u8 *, 0xBA);
        temp_r1 = M2C_FIELD(arg0, u8 *, 0xBB);
        if (temp_r1 != ((u8 *) &data_ov002_020f216d)[temp_r2 * 2]) {
            if (M2C_FIELD(arg0, u8 *, 0xBC) == 0) {
                M2C_FIELD(arg0, u8 *, 0xBC) = temp_r1 + ((u8 *) &data_ov002_020f216c)[temp_r2 * 2];
                func_0206767c(M2C_FIELD(arg0, u8 *, 0xBC));
            } else {
                if (data_020bd714 == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                if (var_r0 == 1) {
                    M2C_FIELD(arg0, u8 *, 0xBC) = 0U;
                    M2C_FIELD(arg0, u8 *, 0xBB) = (u8) (M2C_FIELD(arg0, u8 *, 0xBB) + 1);
                }
            }
        } else {
            M2C_FIELD(arg0, u8 *, 0xBD) = 1U;
        }
    }
    return M2C_FIELD(arg0, u8 *, 0xBD);
}
