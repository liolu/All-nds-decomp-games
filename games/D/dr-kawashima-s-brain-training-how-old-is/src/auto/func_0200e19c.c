/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c(void);
void func_02006eb0(s32);
void func_02005598(void *);
void func_02005568(void *);

void func_0200e19c(u8 *arg0) {
    void (*r6)(s32);
    s32 r5;
    s32 r4;

    r6                     = *(void (**)(s32))(arg0 + 0x28);
    r5                     = *(s32 *) (arg0 + 0x2C);
    r4                     = func_02006e9c();
    *(u32 *) (arg0 + 0x34) = *(u32 *) (arg0 + 0x34) & ~0xCu;
    func_02005598(arg0 + 0xD4);
    if (*(u32 *) (arg0 + 0x34) & 0x10) {
        func_02005568(arg0 + 0x3C);
    }
    func_02006eb0(r4);
    if (r6 == NULL) {
        return;
    }
    r6(r5);
}
