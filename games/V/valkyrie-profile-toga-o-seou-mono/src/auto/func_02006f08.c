/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern u32 func_02006a40(void);
extern void func_02006a54(u32);

void func_02006f08(s32 ch) {
    u32 flags;
    volatile u32 *cnt;
    u32 *sad;
    flags = func_02006a40();
    cnt   = (volatile u32 *) (0x4000000 + ((ch * 3 + 2) * 4 + 0xb0));
    while (*cnt & 0x80000000) {
    }
    if (ch == 0) {
        sad        = (u32 *) (0x4000000 + ch * 12 + 0xb0);
        *sad       = 0;
        *(sad + 1) = 0;
        *(sad + 2) = 0x81400001;
    }
    func_02006a54(flags);
}
