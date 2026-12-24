/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02002268();
extern M2C_UNK data_020c834c;
extern M2C_UNK data_020c834e;
extern M2C_UNK data_020c8350;
extern s32 data_020d61a4;
extern s32 data_020d61b0;
extern s32 data_020d61b4;
extern s32 data_020d61b8;

void func_02004a48(void) {
    s32 temp_ip;
    s32 temp_r0;

    temp_r0       = func_02002268();
    temp_ip       = temp_r0 * 6;
    data_020d61b0 = temp_r0;
    data_020d61a4 = *(u16 *) ((s8 *) &data_020c834c + temp_ip) << 0xC;
    data_020d61b4 = *(u16 *) ((s8 *) &data_020c834e + temp_ip) << 0xC;
    data_020d61b8 = *(u16 *) ((s8 *) &data_020c8350 + temp_ip) << 0xC;
}
