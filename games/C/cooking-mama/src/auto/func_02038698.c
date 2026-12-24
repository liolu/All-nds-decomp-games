/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
s32 func_0202b014();
M2C_UNK func_0202b1a0();
extern s16 data_0210ca5c;
extern M2C_UNK data_0210ca80;
s32 func_02038698(void) {
    s16 temp_r5;
    s32 temp_r1;
    s16 temp_r6;
    s32 temp_r0;
    int new_var;
    void *temp_r0_2;
    void *temp_r2;
    temp_r0_2 = (void *) func_0202f368();
    temp_r0   = (*((s32 *) (((s8 *) temp_r0_2) + 0x20)) = (s32) ((*((s32 *) (((s8 *) temp_r0_2) + 0x20))) + 1));
    if (temp_r0 < 0x19) {
        return temp_r0;
    }
    *((s32 *) (((s8 *) temp_r0_2) + 0x20)) = 0;
    temp_r1                                = *((s32 *) (((s8 *) temp_r0_2) + 0x24));
    new_var                                = 4;
    temp_r2                                = *((s8 **) (((s8 *) (&data_0210ca5c)) + (temp_r1 * new_var)));
    temp_r5                                = *((s16 *) (((s8 *) temp_r2) + 6));
    temp_r6                                = (*((s16 *) (((s8 *) temp_r2) + 8))) - 3;
    func_0202b1a0((M2C_UNK *) (((s8 *) (&data_0210ca5c)) + (temp_r1 * 4)));
    *((M2C_UNK *) (((s8 *) (&data_0210ca5c)) + ((*((s32 *) (((s8 *) temp_r0_2) + 0x24))) * 4))) =
        func_0202b024(3, &data_0210ca80, 0, -1, 0);
    func_0202b014(*((M2C_UNK *) (((s8 *) (&data_0210ca5c)) + ((*((s32 *) (((s8 *) temp_r0_2) + 0x24))) * 4))), temp_r5,
                  temp_r6, 1);
    *((s32 *) (((s8 *) temp_r0_2) + 0x10)) = 1;
    return 1;
}
