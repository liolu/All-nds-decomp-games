/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TableCount();
s32 TableFree(s32);
extern s32 sSbRefStrList;

void SBRefStrHashCleanup(void) {
    if (sSbRefStrList == 0) {
        return;
    }
    if (TableCount() != 0) {
        return;
    }
    TableFree(sSbRefStrList);
    sSbRefStrList = 0;
}
