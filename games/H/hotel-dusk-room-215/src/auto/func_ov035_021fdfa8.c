#include "m2c.h"

typedef struct {
    s32 w[12];
} Param;

typedef enum {
    CULL_NONE = 3
} CullMode;

static inline void PolygonAttr(CullMode cull, s32 polyId, s32 alpha) {
    *(volatile u32 *) 0x040004A4 = (cull << 6) | (polyId << 24) | (alpha << 16);
}

void func_ov035_021fe034(s32, s32, s32, s32, Param, s32, s16, s32);

void func_ov035_021fdfa8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Param param, s32 arg5, s16 alpha, s16 polyId, s16 color,
                         s32 arg9) {
    PolygonAttr(CULL_NONE, polyId, alpha);
    func_ov035_021fe034(arg0, arg1, arg2, arg3, param, arg5, color, arg9);
}
