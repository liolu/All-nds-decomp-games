/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OS_EnableScheduler();                       /* extern */
M2C_UNK OS_JoinThread(s32);                         /* extern */
M2C_UNK OSi_RescheduleThread();                     /* extern */
M2C_UNK func_0200dd58();                            /* extern */
M2C_UNK func_0200ecf8(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0200ec4c(s32, void **, M2C_UNK);           /* extern */
s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
M2C_UNK func_ov123_0206ccf0(void *);                /* extern */

void func_ov123_0206e994(s32 arg0) {
    void *sp0;
    s32 temp_r0;
    s32 temp_r7;

    if (arg0 == 0) {
        return;
    }
    OS_JoinThread(arg0 + 0x20);
    temp_r7 = func_02010560();
    func_0200dd58();
    if (func_0200ec4c(arg0, &sp0, 0) != 0) {
        do {
            if (sp0 != NULL) {
                temp_r0 = M2C_FIELD(sp0, s32 *, 8);
                if (temp_r0 != 0) {
                    func_0200ecf8(temp_r0, -0xB, 0);
                }
                func_ov123_0206ccf0(sp0);
            }
        } while (func_0200ec4c(arg0, &sp0, 0) != 0);
    }
    OS_EnableScheduler();
    OSi_RescheduleThread();
    func_02010574(temp_r7);
}
