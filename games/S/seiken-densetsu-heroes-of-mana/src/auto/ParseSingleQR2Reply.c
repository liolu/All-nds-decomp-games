/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 current_time(void);
void FIFORemove(void *, void *);
void SBServerParseQR2FullKeysSingle(void *, void *, s32);
void SBServerAddKeyValue(void *, void *, void *);
s32 NTSLengthSB(void *, s32);
extern void *data_ov123_020d71bc[];

void ParseSingleQR2Reply(u8 *arg0, u8 *arg1, s8 *arg2, s32 arg3) {
    s32 i;
    s32 len;
    s32 fl;

    if (*arg2 != 0) {
        return;
    }
    arg2 += 5;
    arg3 -= 5;
    fl = arg1[0x14] & 4;
    if (fl) {
        i = 0;
        if (*(s32 *) (arg0 + 0x40) > 0) {
            do {
                len = NTSLengthSB(arg2, arg3);
                if (len < 0) {
                    break;
                }
                SBServerAddKeyValue(arg1, data_ov123_020d71bc[arg0[0x2C + i]], arg2);
                i++;
                arg2 += len;
                arg3 -= len;
            } while (i < *(s32 *) (arg0 + 0x40));
        }
        arg1[0x14] |= 0x41;
    } else {
        SBServerParseQR2FullKeysSingle(arg1, arg2, arg3);
        arg1[0x14] |= 0x43;
    }
    arg1[0x14] &= 0xF3;
    *(u32 *) (arg1 + 0x1C) = current_time() - *(u32 *) (arg1 + 0x1C);
    FIFORemove(arg0 + 8, arg1);
    (*(void (**)(void *, s32, void *, s32))(arg0 + 0x44))(arg0, 0, arg1, *(s32 *) (arg0 + 0x48));
}
