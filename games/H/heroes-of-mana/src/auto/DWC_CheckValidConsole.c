#include "m2c.h"
typedef struct {
    s64 v;
    s32 a;
    s32 b;
    s32 f10;
    s32 f14;
} T;
extern s32 DWCi_Acc_GetFlag_DataType(void *);
extern void DWC_Auth_GetId(T *);
extern s64 DWCi_Acc_GetUserId(void *);
s32 DWC_CheckValidConsole(u8 *o) {
    T t;
    if (DWCi_Acc_GetFlag_DataType(o + 0x10) == 0) {
        return 1;
    }
    DWC_Auth_GetId(&t);
    if (t.f10 == 0) {
        return 0;
    }
    return t.v == DWCi_Acc_GetUserId(o + 0x10);
}
