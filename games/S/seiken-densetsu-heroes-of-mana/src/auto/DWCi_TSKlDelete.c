#include "m2c.h"

void DWCi_QUElPushBack(s32, s32);
extern s32 sTaskLists;

void DWCi_TSKlDelete(s32 screen, s32 task) {
    DWCi_QUElPushBack(M2C_FIELD((sTaskLists + (screen << 6)), s32 *, 4), task);
}
