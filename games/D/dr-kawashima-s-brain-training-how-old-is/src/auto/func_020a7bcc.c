/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020a7314(u8 *, u8 *);

void func_020a7bcc(u8 *arg0, u8 *arg1) {
    s32 i = 0;

    if ((s32) arg1[0x26] > 0) {
        do {
            if (((u8 **) arg1)[i] != NULL) {
                func_020a7bcc(arg0, ((u8 **) arg1)[i]);
            }
            i++;
        } while (i < arg1[0x26]);
    }
    func_020a7314(arg0 + 0x94A0, arg1);
}
