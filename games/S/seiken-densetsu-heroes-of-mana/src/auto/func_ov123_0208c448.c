/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_ov123_02076dc0(s32);                      /* extern */
void func_ov123_0208c4ac(void *);                   /* extern */
void func_ov123_0208c51c(void *);                   /* extern */
void func_ov123_02095490(s32);                      /* extern */

void func_ov123_0208c448(void *arg0) {
    s32 zero = 0;
    s32 f;

    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        func_ov123_02095490(M2C_FIELD(arg0, s32 *, 0x7C));
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = zero;
    M2C_FIELD(arg0, s32 *, 0x80) = zero;
    f                            = M2C_FIELD(arg0, s32 *, 0x4B0);
    if (f != -1) {
        func_ov123_02076dc0(f);
    }
    M2C_FIELD(arg0, s32 *, 0x4B0) = -1;
    M2C_FIELD(arg0, s32 *, 0)     = 1;
    func_ov123_0208c4ac(arg0);
    M2C_FIELD(arg0, s32 *, 0x484) = -1;
    func_ov123_0208c51c(arg0);
}
