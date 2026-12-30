#include "m2c.h"

extern M2C_UNK TPi_Work;

void TP_WaitBusy(s32 requestFlags) {
    do {

    } while (M2C_FIELD(&TPi_Work, volatile u16 *, 0x3A) & requestFlags);
}
