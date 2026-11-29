/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02022d30(void *, void *, s32);
void func_02022e14(void *, u32);
void func_02010f74(void *, s32, s32);
void func_ov123_020904d4(void *);
void func_ov123_02090814(void *, s32);

void func_ov123_02090598(u8 *arg0, s32 arg1) {
    u32 tbl[0x101];
    func_02010f74(arg0, 0, 0x40);
    *(s32 *) (arg0 + 0)    = 0x40;
    *(s32 *) (arg0 + 0x1C) = 0;
    *(s32 *) (arg0 + 0x24) = arg1;
    func_ov123_020904d4(arg0 + 4);
    func_ov123_02090814(arg0 + 0x10, 0);
    func_02022e14(tbl, 0xEDB88320);
    *(s32 *) (arg0 + 0x3C) = func_02022d30(tbl, arg0, 0x3C);
    *(s32 *) (arg0 + 0x20) = *(s32 *) (arg0 + 0x20) | 1;
}
