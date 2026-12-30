/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupHeap_Alloc(s32, s32);
extern s32 sCursorWork;

void WifiSetupCursor_Init(void) {
    sCursorWork = WifiSetupHeap_Alloc(0x10, 4);
}
