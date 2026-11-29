/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 pad[0x14];
    s32 h;
    u16 cnt;
    u8 pad2;
    s8 f;
} S;
extern S *data_ov123_020dfba4;
void func_ov123_020c71f0(s32, s32);
s32 func_ov123_020c72a4(s32, s32, s32, s32);
void func_ov123_020c0904(void);
void func_ov123_020c0c4c(s32 a) {
    data_ov123_020dfba4->f = -1;
    data_ov123_020dfba4->cnt++;
    if (data_ov123_020dfba4->cnt >= 0x78) {
        func_ov123_020c71f0(0, a);
        data_ov123_020dfba4->h = func_ov123_020c72a4(1, (s32) func_ov123_020c0904, 0, 0x78);
    }
}
