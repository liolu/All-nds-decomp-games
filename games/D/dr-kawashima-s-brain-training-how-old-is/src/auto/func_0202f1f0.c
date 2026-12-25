/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0202fc84(s32, s32, s32);
extern u8 data_020da7c8[];

void func_0202f1f0(s32 arg0, s32 arg1) {
    u8 *obj   = *(u8 **) (*(u8 **) (data_020da7c8 + arg0 * 4));
    s32 bit   = 1 << arg1;
    s32 flags = *(s32 *) (obj + 0x8);
    s32 r     = flags & bit;

    if (r != 0) {
        return;
    }
    *(s32 *) (obj + 0x8) = flags | bit;
    func_0202fc84(arg0, flags | bit, r);
}
