/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02010560(void);
void func_02010574(s32);
s32 func_ov123_0208d02c(void);
void func_ov123_0208d0cc(void);
u32 func_ov123_0208d184(void);
void func_ov123_0208d198(u32);
u32 func_ov123_0208e3dc(void);
u32 func_ov123_0208e77c(void);
u32 func_ov123_0208ebec(void);
u32 func_ov123_0208f444(void);
u32 func_ov123_0208f518(void);
u32 func_ov123_0208f990(void);

s32 func_ov123_0208d554(void) {
    s32 saved;
    s32 res;
    u32 st;

    st = func_ov123_0208d184();
    if (st == 1) {
        st = func_ov123_0208f518();
    } else if (st < 7U) {
        saved = func_02010560();
        st    = func_ov123_0208f444();
        func_ov123_0208d198(st);
        func_02010574(saved);
    } else if (st < 9U) {
        st = func_ov123_0208e3dc();
    } else if (st < 0xAU) {
        st = func_ov123_0208ebec();
    } else if (st < 0x10U) {
        st = func_ov123_0208f990();
    } else if (st == 0x11) {
        st = func_ov123_0208e77c();
    }
    func_ov123_0208d198(st);
    if (st == 0x10) {
        res = func_ov123_0208d02c();
        func_ov123_0208d0cc();
        return res;
    }
    if (st != 0x12) {
        return 0;
    }
    func_ov123_0208d0cc();
    return -1;
}
