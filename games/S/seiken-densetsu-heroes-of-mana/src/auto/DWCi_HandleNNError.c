/* compiler: 1.2/sp3 */
#include "m2c.h"
void DWCi_StopMatching(s32, s32);

s32 DWCi_HandleNNError(s32 nnError, s32 unused, s32 code) {
    s32 r0 = nnError;
    s32 r2 = code;
    if (nnError == 0) {
        return 0;
    }
    switch (nnError) {
        case 1:
            r0 = 9;
            r2 = -1;
            break;
        case 2:
            r0 = 6;
            r2 = -0x32;
            break;
        case 3:
            r0 = 6;
            r2 = -0x1E;
            break;
    }
    DWCi_StopMatching(r0, r2 + (s32) 0xFFFEB010);
    return nnError;
}
