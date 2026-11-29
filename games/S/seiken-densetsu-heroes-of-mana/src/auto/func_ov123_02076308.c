/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_02023580(void *, void *, s32, s32);
void func_ov123_02075c18(void *, s32, s32);
extern u8 data_ov123_020d5410[];
extern u8 data_ov123_020d5414[];
void func_ov123_02076308(s32 *p, s32 a, s32 b) {
    s32 i;
    if (a == 0) {
        func_02023580(data_ov123_020d5410, data_ov123_020d5414, 0, 0xb6);
    }
    for (i = 0; i < p[1]; i++) {
        func_ov123_02075c18((void *) ((s32 *) p[0])[i], a, b);
    }
}
