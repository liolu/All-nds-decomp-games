/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 Movie_AdvanceDisplayIndex();                          /* extern */

s32 Movie_SkipDisplayFrame(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    if (Movie_AdvanceDisplayIndex() == 1) {
        return 1;
    }
    return 0;
}
