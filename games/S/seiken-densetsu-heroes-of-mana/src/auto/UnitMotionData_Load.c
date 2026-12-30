#include "m2c.h"

M2C_UNK DataStream_LoadInto(M2C_UNK, s32);          /* extern */
M2C_UNK SceneEventData_LoadTrigger();                      /* extern */

void UnitMotionData_Load(s32 arg0, M2C_UNK arg1) {
    SceneEventData_LoadTrigger();
    DataStream_LoadInto(arg1, arg0 + 0x10);
    DataStream_LoadInto(arg1, arg0 + 0x1C);
    DataStream_LoadInto(arg1, arg0 + 0x28);
}
