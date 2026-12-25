/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_020d6230[];

s32 func_02006e9c(void);
void func_02005f10(s32, void *);
void func_02005598(void *);
void func_02006eb0(s32);

void func_02006010(u8 *arg0) {
    s32 temp_r4;
    s32 v;

    temp_r4 = func_02006e9c();
    v       = *(s32 *) (data_020d6230 + 0x8);
    if (*(s32 *) (arg0 + 0x4) == v) {
        *(s32 *) (arg0 + 0x8) = *(s32 *) (arg0 + 0x8) - 1;
        if (*(s32 *) (arg0 + 0x8) == 0) {
            func_02005f10(v, arg0);
            *(s32 *) (arg0 + 0x4) = 0;
            func_02005598(arg0);
        }
    }
    func_02006eb0(temp_r4);
}
