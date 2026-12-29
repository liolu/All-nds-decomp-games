/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_02127968;
extern s32 data_0215335c;

typedef struct Entry {
    s32 f0;
    void *data;
    s32 sum;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1c;
} Entry;

typedef struct Stm {
    s8 used;
    s8 stat;
    s8 f2;
    s8 f3;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1c;
    s32 index;
    s32 count;
    void *handle;
    s32 f2c;
    s32 f30;
    s32 f34;
    Entry entries[16];
} Stm;

extern Stm data_02153360[4];
void func_020e66b8(s32 *lock, s32 a);
void func_020e66ac(s32 *lock);
void func_020e6f94(void);
void func_020e6e2c(s32 a, s32 b);

void func_020e6f00(void) {
    s32 lock;

    func_020e66b8(&lock, data_02127968);
    if (data_0215335c == 0) {
        __builtin__clear(data_02153360, sizeof(data_02153360));
        func_020e6f94();
        func_020e6e2c(0, 0);
    }
    data_0215335c++;
    func_020e66ac(&lock);
}
