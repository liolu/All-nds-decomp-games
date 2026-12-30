/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u16 *data_ov123_020e46c8;
extern u16 *data_ov123_020e46cc[6];
u16 DWCi_MOV_MBP_GetChildBmp(s32 i) {
    u16 **t = data_ov123_020e46cc;
    u16 *b  = data_ov123_020e46c8;
    t[0]    = b + 1;
    t[1]    = b + 2;
    t[2]    = b + 3;
    t[3]    = b + 4;
    t[4]    = b + 5;
    t[5]    = b + 6;
    return *t[i];
}
