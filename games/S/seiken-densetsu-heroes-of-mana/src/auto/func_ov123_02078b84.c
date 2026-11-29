/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_ov123_02079f88(void **, void *, s32);
void func_ov123_02079fc0(void **, void *, void *);
void func_ov123_02082400(void *, s32, s32);
extern u8 data_ov123_020d5818;
extern u8 data_ov123_020d5834;
extern u8 data_ov123_020d5880;
extern u8 data_ov123_020d5888;
extern u8 data_ov123_020d588c;
s32 func_ov123_02078b84(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 buf[0xDB4];
    u8 *t = *arg0;
    func_ov123_02082400(buf, arg3, 0xDAD);
    func_ov123_02079fc0(arg0, t + 0x1F4, &data_ov123_020d5880);
    func_ov123_02079f88(arg0, t + 0x1F4, arg2);
    func_ov123_02079fc0(arg0, t + 0x1F4, &data_ov123_020d5818);
    func_ov123_02079f88(arg0, t + 0x1F4, *(s32 *) (t + 0x198));
    func_ov123_02079fc0(arg0, t + 0x1F4, &data_ov123_020d5888);
    func_ov123_02079f88(arg0, t + 0x1F4, arg1);
    func_ov123_02079fc0(arg0, t + 0x1F4, &data_ov123_020d588c);
    func_ov123_02079fc0(arg0, t + 0x1F4, buf);
    func_ov123_02079fc0(arg0, t + 0x1F4, &data_ov123_020d5834);
    return 0;
}
