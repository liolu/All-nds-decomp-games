/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* Same types and inline helpers as the matched neighbours func_02019414 and func_02019754. */
typedef struct { u8 unk_00[8]; } OamAttr;
typedef enum { OAMTYPE_MAIN = 0, OAMTYPE_SUB, OAMTYPE_SOFTWAREEMULATION, OAMTYPE_INVALID, OAMTYPE_MAX } OamType;
typedef struct { u16 fromIdx; u16 toIdx; u16 currentIdx; } ManageArea;
typedef struct {
    OamType type;
    ManageArea managedAttrArea;
    ManageArea managedAffineArea;
    u16 GUID;
    u16 pad16_;
    s32 bFastTransferEnable;
    s32 ptr;
} OamManager;
typedef struct { u16 reservationTable[128]; OamAttr oamBuffer[128]; } OamAttributeCache;
typedef struct { u16 reservationTable[32]; } OamAffineCache;
typedef struct { OamAttributeCache attributeCache; OamAffineCache affineCache; } OamCache;

extern OamCache data_020a8ec4[3];
s32 func_0201be30(void);
void func_0201bdfc(s32 arg0);
void func_0201be20(s32 arg0);
void func_02018dfc(const OamAttr *oam, u16 count, s32 arg2, s32 arg3, s32 arg4);
void func_0201be0c(void);

static inline int IsManageAreaValid(const ManageArea *area) {
    return (int) ((area->currentIdx <= area->toIdx + 1) && (area->fromIdx <= area->toIdx));
}
static inline OamCache *GetOamCachePtr(OamType type) {
    return &data_020a8ec4[type];
}
static inline OamAttr *GetOamBufferPtr(OamType type, u16 index) {
    OamCache *cache = GetOamCachePtr(type);

    return cache->attributeCache.oamBuffer + index;
}
static inline OamAttr *GetOamFromPtr(OamManager *man) {
    OamAttr *from = GetOamBufferPtr(man->type, man->managedAttrArea.fromIdx);

    return from;
}
static inline u16 GetNumOam(const ManageArea *area) {
    if (IsManageAreaValid(area)) {
        return (u16) (area->currentIdx - area->fromIdx);
    } else {
        return 0;
    }
}
static inline void Draw(OamManager *man, s32 a, s32 b, s32 c) {
    OamAttr *from = GetOamFromPtr(man);
    const u16 num = GetNumOam(&man->managedAttrArea);

    func_02018dfc(from, num, a, b, c);
}

void func_02019618(OamManager *man, s32 arg1, s32 arg2, s32 arg3) {
    if (man->ptr != 0) {
        s32 saved = func_0201be30();

        func_0201bdfc(1);
        func_0201be20(man->ptr);
        Draw(man, arg1, arg2, arg3);
        func_0201be20(saved);
        func_0201bdfc(0);
        func_0201be0c();
    } else {
        Draw(man, arg1, arg2, arg3);
    }
}
