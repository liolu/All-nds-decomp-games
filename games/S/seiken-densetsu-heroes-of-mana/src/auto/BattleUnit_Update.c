#include "m2c.h"

M2C_UNK BattleUnit_ApplyPendingChanges();                      /* extern */
M2C_UNK BattleUnit_ApplyColorTint(void *);                /* extern */

void BattleUnit_Update(void *arg0) {
    BattleUnit_ApplyPendingChanges();
    if (!(M2C_FIELD(arg0, u16 *, 0xB8) & 0x40)) {
        return;
    }
    BattleUnit_ApplyColorTint(arg0);
    M2C_FIELD(arg0, u16 *, 0xB8) = (u16) (M2C_FIELD(arg0, u16 *, 0xB8) & ~0x40);
}
