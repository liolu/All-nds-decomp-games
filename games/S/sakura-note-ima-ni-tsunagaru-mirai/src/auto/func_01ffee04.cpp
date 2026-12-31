/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {
void *func_0203c76c(void *, s32);
s32 func_0203eb2c(void *);
s32 func_0203ee70(void *);
s32 func_0203ebf0(void *);
void func_01ffebf8(void *);
void func_0203c710(void *);
void func_01ffed1c(void *, s32);
void func_01ffec80(void *);
void func_01ffeca4(void *);
void func_01ffecbc(void *);
void func_01ffecc8(void *);
void func_01ffece0(void *);

typedef struct {
    s32 id;
    s32 key;
} Ent;

void func_01fff020(void *, Ent *, s32);

void func_01ffee04(void *self) {
    Ent list[0x180];
    s32 i;
    s32 count;
    void *obj;

    count = 0;
    for (i = 0; i <= 0x7f; i++) {
        obj = func_0203c76c(self, i);
        if (obj != 0 && func_0203eb2c(obj) != 0 && func_0203ee70(obj) == 0) {
            list[count].id = i;
            list[count].key = func_0203ebf0(obj);
            count++;
        }
    }
    func_01fff020(self, list, count);
    func_01ffebf8(self);
    func_0203c710(self);
    for (i = 0; i < count; i++) {
        func_01ffed1c(self, list[i].id);
    }
    func_01ffec80(self);
    count = 0;
    for (i = 0x80; i <= 0xff; i++) {
        obj = func_0203c76c(self, i);
        if (obj != 0 && func_0203eb2c(obj) != 0 && func_0203ee70(obj) == 0) {
            list[count].id = i;
            list[count].key = func_0203ebf0(obj);
            count++;
        }
    }
    func_01fff020(self, list, count);
    func_01ffeca4(self);
    for (i = 0; i < count; i++) {
        func_01ffed1c(self, list[i].id);
    }
    func_01ffecbc(self);
    count = 0;
    for (i = 0x100; i <= 0x17f; i++) {
        obj = func_0203c76c(self, i);
        if (obj != 0 && func_0203eb2c(obj) != 0 && func_0203ee70(obj) == 0) {
            list[count].id = i;
            list[count].key = func_0203ebf0(obj);
            count++;
        }
    }
    func_01fff020(self, list, count);
    func_01ffecc8(self);
    for (i = 0; i < count; i++) {
        func_01ffed1c(self, list[i].id);
    }
    func_01ffece0(self);
}
}
