/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuFill8(void *, s32, s32);

void WifiSetupShare_ClearPackets(void) {
    MI_CpuFill8(((u8 *) sMoveWork) + 0x100, 0, 0x100);
    MI_CpuFill8(((u8 *) sMoveWork), 0, 0x100);
    sMoveWork->unk_AB0 = (void *) ((u8 *) sMoveWork);
}
