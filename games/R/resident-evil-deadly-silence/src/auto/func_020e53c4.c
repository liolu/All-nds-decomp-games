/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_021528b4;
extern u8 data_02127918[];

extern s32 data_021528c0[124];
extern u8 data_02152ab0[0x200];
void *func_0211035c(void *, s32, u32);

void func_020e53c4(void) {
    data_021528b4 = data_02127918;
    func_0211035c(data_02152ab0, 0, 0x200);
    __builtin__clear(data_021528c0, sizeof(data_021528c0));
}
