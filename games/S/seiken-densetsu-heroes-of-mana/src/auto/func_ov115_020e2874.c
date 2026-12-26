#include "m2c.h"

typedef struct {
    s32 size;
    s32 pad;
    s32 lock;
} S;

extern S data_ov115_020e4b00;
void CARD_Init(void);
s32 func_0200cef8(void);
void func_02010910(void);
s32 CARD_IsEnabled(void);
void func_02018644(s32);
void CARD_LockBackup(u16);
s32 CARD_IdentifyBackup(s32);
void CARD_UnlockBackup(u16);
s32 CARD_GetCurrentBackupType(void);
s32 CARD_GetBackupTotalSize(void);
void func_0200cf50(u16);

s32 func_ov115_020e2874(void) {
    CARD_Init();
    data_ov115_020e4b00.size = 0;
    data_ov115_020e4b00.lock = func_0200cef8();
    if (data_ov115_020e4b00.lock == -3) {
        func_02010910();
        return 0;
    }
    if (CARD_IsEnabled() == 0) {
        func_02018644(1);
    }
    CARD_LockBackup(data_ov115_020e4b00.lock);
    if (CARD_IdentifyBackup(0x1202) == 0) {
        CARD_UnlockBackup(data_ov115_020e4b00.lock);
        func_0200cf50(data_ov115_020e4b00.lock);
        return 0;
    }
    if ((CARD_GetCurrentBackupType() & 0xFF) != 2) {
        CARD_UnlockBackup(data_ov115_020e4b00.lock);
        func_0200cf50(data_ov115_020e4b00.lock);
        return 0;
    }
    data_ov115_020e4b00.size = CARD_GetBackupTotalSize();
    return 1;
}
