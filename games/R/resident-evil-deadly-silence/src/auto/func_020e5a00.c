/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk0[4];
    void *(*open)(char *fname, void *atr, s32 rw);
} Dev;

typedef struct {
    Dev *dev;
    void *fp;
} Cvfs;

void func_020e5e0c(char *msg);
void func_020e58b8(char *dev, char *fname, char *path);
Cvfs *func_020e59c4(void);
void func_020e59b4(Cvfs *f);
Dev *func_020e5b6c(char *dev, char *fname, char *path);

Cvfs *func_020e5a00(char *path, void *atr, s32 rw) {
    char dev[0x129];
    char fname[0x129];
    Cvfs *f;

    if (path == 0) {
        func_020e5e0c(data_02130c04);
        return 0;
    }
    func_020e58b8(dev, fname, path);
    if (fname[0] == 0) {
        func_020e5e0c(data_02130c24);
        return 0;
    }
    f = func_020e59c4();
    if (f == 0) {
        func_020e5e0c(data_02130c44);
        return 0;
    }
    f->dev = func_020e5b6c(dev, fname, path);
    if (f->dev == 0) {
        func_020e59b4(f);
        func_020e5e0c(data_02130c68);
        return 0;
    }
    if (f->dev->open != 0) {
        f->fp = f->dev->open(fname, atr, rw);
    } else {
        func_020e59b4(f);
        func_020e5e0c(data_02130c88);
        return 0;
    }
    if (f->fp != 0) {
        return f;
    }
    func_020e59b4(f);
    func_020e5e0c(data_02130ca0);
    return 0;
}
