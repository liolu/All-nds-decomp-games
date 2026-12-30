/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TableNew2(s32, s32, s32, s32 *, s32 *, s32 *);
extern s32 sSbRefStrList;
extern s32 RefStringFree;
extern s32 RefStringCompare;
extern s32 RefStringHash;

s32 SBRefStrHash(void) {
    if (sSbRefStrList == 0) {
        sSbRefStrList = TableNew2(8, 0x64, 2, &RefStringHash, &RefStringCompare, &RefStringFree);
    }
    return sSbRefStrList;
}
