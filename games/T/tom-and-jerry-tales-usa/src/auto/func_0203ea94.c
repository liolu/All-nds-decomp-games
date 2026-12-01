#include "m2c.h"

s32 OS_GetLockID(void);
void OS_Terminate(void);
s32 CARD_IsAvailable(void);
s32 CARD_GetResultCode(void);
void CARD_LockBackup(u16);
void CARD_UnlockBackup(u16);
void CARD_IdentifyBackup(s32);
void CARD_Init(void);
extern u8 data_0206d4c0[];

s32 func_0203ea94(void) {
    s32 temp_r0;
    if (CARD_IsAvailable() == 0) {
        *(s32 *) (data_0206d4c0 + 4) = 0;
        return 0U;
    }
    CARD_Init();
    if (CARD_GetResultCode() != 0) {
        *(s32 *) (data_0206d4c0 + 4) = 0;
        return 0U;
    }
    temp_r0 = OS_GetLockID();
    if (temp_r0 == -3) {
        OS_Terminate();
    }
    CARD_LockBackup(temp_r0);
    CARD_IdentifyBackup(0x901);
    CARD_UnlockBackup(temp_r0);
    return temp_r0;
}
