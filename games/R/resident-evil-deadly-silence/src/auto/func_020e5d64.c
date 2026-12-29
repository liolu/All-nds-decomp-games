/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk0;
    void (*entryErrFunc)(void (*func)(void), void *obj);
} Dev;

extern char *const data_0212795c;
void func_020e5e0c(char *msg);
Dev *func_020e5cc4(char *name, void *getdev, char *ver);
void func_020e5e28(void);

void func_020e5d64(char *name, void *getdev) {
    char *ver = data_0212795c;
    Dev *dev;

    if (name == 0) {
        func_020e5e0c(data_02130cc0);
        return;
    }
    if (getdev == 0) {
        func_020e5e0c(data_02130ce4);
        return;
    }
    dev = func_020e5cc4(name, getdev, ver);
    if (dev == 0) {
        func_020e5e0c(data_02130d08);
        return;
    }
    if (dev->entryErrFunc == 0) {
        return;
    }
    dev->entryErrFunc(func_020e5e28, 0);
}
