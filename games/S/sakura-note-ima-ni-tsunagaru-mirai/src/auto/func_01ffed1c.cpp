/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {

typedef struct {
    s32 id;
    s32 key;
} Pair;

void *func_0203c76c(void *, s32);
s32 func_0203ee88(void *);
u16 func_0203ee68(void *);
void func_01fff020(void *, Pair *, s32);
void func_01ffecec(void *, s32);

void func_01ffed1c(void *self, s32 id) {
    Pair list[8];
    void *obj;
    s32 count;
    s32 i;

    obj = func_0203c76c(self, id);
    if (obj != 0 && func_0203ee88(obj) >= 0) {
        list[0].id = id;
        count = 1;
        list[0].key = func_0203ee68(obj);
        while (func_0203ee88(obj) != -1) {
            s32 next = func_0203ee88(obj);
            list[count].id = next;
            obj = func_0203c76c(self, next);
            list[count].key = func_0203ee68(obj);
            count++;
        }
        func_01fff020(self, list, count);
        for (i = 0; i < count; i++) {
            func_01ffecec(self, list[i].id);
        }
    } else {
        func_01ffecec(self, id);
    }
}

}
