/* compiler: 1.2/sp4 */
#include "m2c.h"

inline static s32 abs_s32(s32 x) {
    return (x < 0) ? (-x) : (x);
}

s32 func_02076bc0();
void func_020789b4();
void func_02078964();
void func_0202bf38(s32 arg0, s32 arg1) {
    void *temp_r1;
    void *temp_r0;
    u8 new_var;
    func_020789b4(*((s32 *) (((s8 *) arg0) + 0x28)),
                  func_02076bc0(*((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x20)))) + 0x24)), (s32) ((u16) arg1)));
    func_02078964(*((s32 *) (((s8 *) arg0) + 0x28)), 0);
    new_var                                                       = (u8) arg1;
    *((s32 *) (8 + ((s8 *) (*((s32 *) (((s8 *) arg0) + 0x28)))))) = 1;
    *((s16 *) (((s8 *) arg0) + 0x18))                             = (s16) new_var;
    temp_r0 = *((void **) (((s8 *) (*((s32 *) (((s8 *) arg0) + 0x28)))) + 0x2C));
    temp_r1 = temp_r0 + 8;
    *((s16 *) (((s8 *) arg0) + 0x14)) =
        (s16) ((u8) (abs_s32(*((s16 *) (((s8 *) temp_r1) + 0))) + abs_s32(*((s16 *) (((s8 *) temp_r1) + 4)))));
    *((s16 *) (((s8 *) arg0) + 0x16)) =
        (s16) ((u8) (abs_s32(*((s16 *) (((s8 *) temp_r1) + 2))) + abs_s32(*((s16 *) (((s8 *) temp_r1) + 6)))));
}
