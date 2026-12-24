/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02018c0c();
void func_0201801c();
void func_02018004();
void func_020127d0();
void func_02018398();
void func_0201678c();
extern s32 data_020c8180;
extern M2C_UNK data_020c8188;
void func_02018230(void) {
    s32 temp_r0_2;
    u16 temp_r0;
    s32 temp_r1;
    s32 temp_r7;
    s32 var_r6;
    s32 var_r5;
    var_r5 = 0;
    var_r6 = 0;
    do {
        temp_r7 = 1 << var_r6;
        temp_r1 = (*((u16 *) (((s8 *) (&data_020c8188)) + 6))) & temp_r7;
        if (temp_r1 != 0) {
            if (data_020c8180 != 0) {
                if (func_02018c0c(var_r6, temp_r1) == 1) {
                    temp_r0 = ~temp_r7;
                    func_0201801c();
                    temp_r0_2                                  = *((u16 *) (((s8 *) (&data_020c8188)) + 2));
                    *((u16 *) (((s8 *) (&data_020c8188)) + 2)) = (u16) ((u16) (temp_r0_2 & temp_r0));
                    *((u16 *) (((s8 *) (&data_020c8188)) + 4)) =
                        (u16) ((u16) ((*((u16 *) (((s8 *) (&data_020c8188)) + 4))) & temp_r0));
                    *((u16 *) (((s8 *) (&data_020c8188)) + 6)) =
                        (u16) ((u16) ((*((u16 *) (((s8 *) (&data_020c8188)) + 6))) & temp_r0));
                    *((u16 *) (((s8 *) (&data_020c8188)) + 8)) =
                        (u16) ((u16) ((*((u16 *) (((s8 *) (&data_020c8188)) + 8))) & temp_r0));
                    *((u16 *) (((s8 *) (&data_020c8188)) + 0xA)) =
                        (u16) ((u16) ((*((u16 *) (((s8 *) (&data_020c8188)) + 0xA))) & temp_r0));
                    *((u16 *) (((s8 *) (&data_020c8188)) + 0xC)) =
                        (u16) ((u16) ((*((u16 *) (((s8 *) (&data_020c8188)) + 0xC))) & temp_r0));
                    func_02018004();
                    func_020127d0(var_r6);
                }
            } else if (!((*((u16 *) (((s8 *) (&data_020c8188)) + 4))) & temp_r7)) {
                if (temp_r1 == 0) {
                    temp_r0_2 = (u16) (~temp_r7);
                    func_0201801c();
                    *((u16 *) (((s8 *) (&data_020c8188)) + 2)) =
                        (u16) ((u16) ((*((u16 *) (((s8 *) (&data_020c8188)) + 2))) & temp_r0_2));
                    *((u16 *) (((s8 *) (&data_020c8188)) + 4)) =
                        (u16) ((u16) ((*((u16 *) (((s8 *) (&data_020c8188)) + 4))) & temp_r0_2));
                    *((u16 *) (((s8 *) (&data_020c8188)) + 6)) =
                        (u16) ((u16) ((*((u16 *) (((s8 *) (&data_020c8188)) + 6))) & temp_r0_2));
                    *((u16 *) (((s8 *) (&data_020c8188)) + 8)) =
                        (u16) ((u16) ((*((u16 *) (((s8 *) (&data_020c8188)) + 8))) & temp_r0_2));
                    *((u16 *) (((s8 *) (&data_020c8188)) + 0xA)) =
                        (u16) ((u16) ((*((u16 *) (((s8 *) (&data_020c8188)) + 0xA))) & temp_r0_2));
                    *((u16 *) (((s8 *) (&data_020c8188)) + 0xC)) =
                        (u16) ((u16) ((*((u16 *) (((s8 *) (&data_020c8188)) + 0xC))) & temp_r0_2));
                    func_02018004();
                    func_020127d0(var_r6);
                } else {
                    func_02018398(var_r6);
                    var_r5 = 1;
                }
            }
        }
        var_r6 = (s32) ((u16) (var_r6 + 1));
    } while (((u32) var_r6) < 0x10U);
    if (var_r5 != 0) {
        func_0201678c(0xA);
    }
}
