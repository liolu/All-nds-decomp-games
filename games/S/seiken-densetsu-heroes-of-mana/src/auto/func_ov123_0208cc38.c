/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 func_020274a4(s32);                             /* extern */
s32 func_0202771c(s32, s32, u32);                   /* extern */
M2C_UNK func_ov123_0208bcf4(void *, s32);           /* extern */
M2C_UNK func_ov123_0208c448(void *);                /* extern */
extern s32 data_ov123_020d7618;
extern s32 data_ov123_020dcb30;

void func_ov123_0208cc38(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_r5 > 0) {
        temp_r6 = data_ov123_020d7618;
        if ((u32) temp_r5 > func_020274a4(temp_r6)) {
            temp_r7   = M2C_FIELD(arg0, s32 *, 0x7C);
            temp_r5_2 = data_ov123_020d7618;
            if (func_0202771c(temp_r7, temp_r5_2, func_020274a4(temp_r5_2)) == 0) {
                func_ov123_0208bcf4(arg0, temp_r7 + func_020274a4(temp_r6));
                M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 5, data_ov123_020dcb30,
                                                                               M2C_FIELD(arg0, s32 *, 0x494));
            }
        }
    }
    M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 4, data_ov123_020dcb30,
                                                                   M2C_FIELD(arg0, s32 *, 0x494));
    func_ov123_0208c448(arg0);
}
