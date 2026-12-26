/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void func_ov123_02091ec4(void *, void *, s32);
extern void func_ov123_02092674(void *, void *);
extern void MI_CpuFill8(void *, u8, u32);
extern u8 data_ov123_020d7ba8;
extern u8 data_ov123_020d7bc0;

void func_ov123_02092ab0(u8 *arg0) {
    void (*fn)(void *, s32, s32) = *(void (**)(void *, s32, s32))(arg0 + 0x1014);
    if (arg0 == 0) {
        return;
    }
    func_ov123_02091ec4(arg0, arg0 + 0x1a34, 0x20);
    func_ov123_02092674(arg0, arg0 + 0x1a04);
    func_ov123_02092674(arg0, arg0 + 0x19f4);
    if (*(s32 *) (arg0 + 0x19c8) != 0) {
        fn(&data_ov123_020d7ba8, *(s32 *) (arg0 + 0x19c8), 0);
        *(s32 *) (arg0 + 0x19c8) = 0;
    }
    if (*(s32 *) (arg0 + 0x19cc) != 0) {
        fn(&data_ov123_020d7bc0, *(s32 *) (arg0 + 0x19cc), 0);
        *(s32 *) (arg0 + 0x19cc) = 0;
    }
    MI_CpuFill8(arg0, 0, 0x1c10);
}
