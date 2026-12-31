/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 x; s32 y; } Pair;
typedef struct { s32 x; s32 y; s32 z; } Vec3;
struct Item {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void getPos(Vec3 *);
};
extern "C" {
void func_0206dd24(void *, s32);
void func_02053948(void *, s32, s32, s32 *, s32 *);
Item *func_0206de7c(void *, s32);
void func_020595e0(Item *, Pair *);
s32 func_0206dc8c(void *, Vec3 *, Pair *, Pair *, Pair *);
extern void *data_021c1500;

Item *func_0206e104(void *o, s32 kind, Vec3 pos, Pair size) {
    Vec3 screen;
    Vec3 itemPos;
    Pair itemSize;
    Item *found = 0;
    Item *item;
    s32 best = 0;

    s32 v;

    func_0206dd24(o, 0);
    do {
        func_02053948(data_021c1500, pos.x, pos.y, &screen.x, &screen.y);
        item = func_0206de7c(o, kind);
        if (item == 0) {
            break;
        }
        {
            item->getPos(&itemPos);
            func_020595e0(item, &itemSize);
            if (func_0206dc8c(o, &itemPos, &itemSize, (Pair *) &screen, &size) == 1) {
                v = (itemPos.y >> 12) + itemSize.y;
                if (v > best) {
                    found = item;
                    best = v;
                }
            }
        }
    } while (item != 0);
    return found;
}
}
