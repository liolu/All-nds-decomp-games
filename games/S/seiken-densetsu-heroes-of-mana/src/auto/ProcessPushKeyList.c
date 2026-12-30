/* compiler: 1.2/sp3 */
#include "m2c.h"
extern void FreeKeyList(void *);
extern void *ArrayNew(s32, s32, s32);
extern s32 NTSLengthSB(u8 *, s32);
extern s32 SBRefStr(void *, u8 *);
extern void ArrayAppend(void *, void *);
typedef struct {
    s32 a;
    s32 b;
} Pair;
typedef struct {
    u8 pad[8];
    void *list;
} Obj;
s32 ProcessPushKeyList(Obj *obj, u8 *data, s32 size) {
    Pair pr;
    s32 i;
    s32 n;
    u8 count;
    size--;
    count = *data++;
    if (obj->list != 0) {
        FreeKeyList(obj);
    }
    obj->list = ArrayNew(8, count, 0);
    if (obj->list == 0) {
        return 5;
    }
    for (i = 0; i < count; i++) {
        if (size < 2) {
            return 4;
        }
        n = NTSLengthSB(data + 1, size - 1);
        if (n == -1) {
            return 4;
        }
        pr.b = *data;
        pr.a = SBRefStr(obj, data + 1);
        ArrayAppend(obj->list, &pr);
        n++;
        data += n;
        size -= n;
    }
    return 0;
}
