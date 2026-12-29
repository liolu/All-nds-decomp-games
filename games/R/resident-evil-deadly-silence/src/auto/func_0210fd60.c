/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02105528(void);

void func_0210fd60(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_0215bcc0 = 1;
        return;
    }
    func_02105528();
}
