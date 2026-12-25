/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02007b24(void *arg0, s32 arg1, s32 arg2);
s32 func_02012fd4(u16 arg0, void *arg1, s32 arg2, u32 arg3);
extern u16 data_020d51d4;
extern u8 data_020e39b8;
extern u8 func_020892a8[];

void func_020898e4(void) {
    func_02007b24(&data_020e39b8, 0, 9);
    data_020e39b8 = 250;
    func_02012fd4(data_020d51d4, &data_020e39b8, 9, (u32) func_020892a8);
}
