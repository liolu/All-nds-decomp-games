/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02005e28();
extern s32 data_020dff10;
s32 func_02052e40(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r4;
    s32 temp_ip;
    var_r4 = 0;
    if (((u32) (*((u32 *) (((s8 *) arg0) + 0x230)))) < 0x10U) {
        temp_r2                                 = arg0 + 0xE8;
        temp_r0                                 = (*((u32 *) (((s8 *) arg0) + 0x22C))) * 0x14;
        temp_ip                                 = temp_r2 + temp_r0;
        *((s8 *) (((s8 *) temp_ip) + 0x10))     = 0;
        *((s32 *) (((s8 *) temp_r2) + temp_r0)) = arg1;
        *((s32 *) (((s8 *) temp_ip) + 4))       = (s32) (*((s32 *) (((s8 *) arg1) + 4)));
        *((s32 *) (((s8 *) temp_ip) + 8))       = (s32) (*((s32 *) (((s8 *) arg1) + 0x218)));
        *((s32 *) (((s8 *) temp_ip) + 0xC))     = (s32) ((*((s32 *) (((s8 *) arg1) + 0x218))) + 1);
        if (func_02005e28(data_020dff10, temp_ip, 0) != 0) {
            *((u32 *) (((s8 *) arg0) + 0x22C)) = (u32) ((*((u32 *) (((s8 *) arg0) + 0x22C))) + 1);
            *((u32 *) (((s8 *) arg0) + 0x230)) = (u32) ((*((u32 *) (((s8 *) arg0) + 0x230))) + 1);
            if (((u32) (*((u32 *) (((s8 *) arg0) + 0x22C)))) >= 0x10U) {
                *((u32 *) (((s8 *) arg0) + 0x22C)) = 0U;
            }
            var_r4 = 1;
        }
    }
    return var_r4;
}
