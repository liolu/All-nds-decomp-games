#include "m2c.h"
typedef struct {
    s32 a[3];
} E12;
typedef struct {
    s32 a[2];
} E8;
s32 DataStream_ReadS16(s32);
s32 DataStream_ReadBytes(s32, s32);
void ObjMeshFrame_Load(u8 *obj, s32 arg1) {
    *(s32 *) (obj + 0x4)  = DataStream_ReadS16(arg1);
    *(s32 *) (obj + 0x8)  = DataStream_ReadS16(arg1);
    *(s32 *) (obj + 0xC)  = DataStream_ReadBytes(arg1, *(s32 *) (obj + 0x8) * 3 * sizeof(E12));
    *(s32 *) (obj + 0x10) = DataStream_ReadBytes(arg1, *(s32 *) (obj + 0x8) * 3 * sizeof(E12));
    *(s32 *) (obj + 0x14) = DataStream_ReadBytes(arg1, *(s32 *) (obj + 0x8) * 3 * sizeof(E8));
}
