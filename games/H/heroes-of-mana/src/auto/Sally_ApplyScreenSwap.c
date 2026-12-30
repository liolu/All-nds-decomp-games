#include "hwregs.h"
#include "m2c.h"
#include "ov112_state.h"

s32 VBlankIntrWaitInGame();
extern SallyWork sSallyWork;

void Sally_ApplyScreenSwap(void) {
    VBlankIntrWaitInGame();
    *(u16 *) REG_POWCNT_ADDR      = (u16) ((sSallyWork.screensSwapped << 15) | (*(u16 *) REG_POWCNT_ADDR & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (sSallyWork.screensSwapped << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (sSallyWork.screensSwapped << 24);
    *(u32 *) REG_DB_BG2OFS_ADDR   = 0x01FF0000 & (sSallyWork.screensSwapped << 24);
    *(u32 *) REG_DB_BG3OFS_ADDR   = 0x01FF0000 & (sSallyWork.screensSwapped << 24);
}
