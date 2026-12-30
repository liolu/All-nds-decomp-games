/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 SndHeap_NewSection();                           /* extern */
M2C_UNK NNS_FndInitList();                /* extern */

s32 SndHeap_InitHeap(s32 *arg0, s32 arg1) {
    NNS_FndInitList(((s8 *) arg0 + 4), 0xC);
    *arg0 = arg1;
    if (SndHeap_NewSection(arg0) != 0) {
        return 1;
    }
    return 0;
}
