/* compiler: 2.0/sp2p2 */
/* CRI File System: starts loading one content of a bound CPK, found by its number or by its path. */
#include "m2c.h"

struct Stream {
    virtual void f0();
    virtual void start(s32 buffer, s32 *err);
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void attach(s32 source, s32 *err);
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void setRange(s64 offset, s64 size, s32 *err);
};

struct Binder {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual s32 getState(s32 *err);
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual s32 getSource(s32 *err);
};

struct ContentInfo {
    u32 size;
    u32 extractSize;
    s64 offset;
};

struct Loader {
    s32 unk_00[6];
    s32 buffer;
    s32 unk_1C[2];
    Binder *binder;
    Stream *stream;
    u32 extractSize;
    u32 size;
    s32 unk_34;
    s32 compressed;
};

extern "C" {
void func_020139e4(char *dst, const char *src);
void func_0202ce80(s32 level, const char *message);
void func_0202ceac(s32 level, const char *message, const char *path, s32 source);
void func_02030bc0(Binder *binder, const char *path, char *dst, s32 size, s32 *err);
s32 func_02031660(Binder *binder);
s32 func_020332e8(const char *path);
void func_02033dd0(Loader *loader, s32 err);
s32 func_02035474(s32 table, ContentInfo *info, const char *path);
s32 func_02035524(s32 table, ContentInfo *info, u16 id);
extern const char data_02098738[];
extern const char data_02098778[];
extern const char data_02098798[];
extern s32 data_020b3868;

void func_02033338(Loader *loader, const char *path) {
    char name[0x100] = {0};
    ContentInfo info;
    s32 err;
    s32 table;
    s32 id;

    if (loader->binder->getState(&data_020b3868) != 2) {
        func_0202ce80(0, data_02098738);
        func_02033dd0(loader, -1);
        return;
    }
    table = func_02031660(loader->binder);
    if (loader->binder != 0) {
        func_02030bc0(loader->binder, path, name, sizeof(name), &data_020b3868);
    } else {
        func_020139e4(name, path);
    }
    id = func_020332e8(name);
    if (id >= 0) {
        if (func_02035524(table, &info, (u16) id) == 1) {
            loader->stream->attach(loader->binder->getSource(&data_020b3868), &err);
            if (err == 0) {
                loader->stream->setRange(info.offset, info.size, &err);
                loader->stream->start(loader->buffer, &data_020b3868);
                loader->extractSize = info.extractSize;
                loader->compressed  = loader->extractSize > info.size ? 1 : 0;
                loader->size        = info.size;
                return;
            }
        }
        func_0202ce80(0, data_02098778);
        func_02033dd0(loader, -1);
        return;
    }
    if (func_02035474(table, &info, name) == 1) {
        loader->stream->attach(loader->binder->getSource(&data_020b3868), &err);
        if (err != 0) {
            return;
        }
        loader->stream->setRange(info.offset, info.size, &err);
        loader->stream->start(loader->buffer, &data_020b3868);
        loader->extractSize = info.extractSize;
        loader->compressed  = loader->extractSize > info.size ? 1 : 0;
        loader->size        = info.size;
        return;
    }
    func_0202ceac(0, data_02098798, path, loader->binder->getSource(&data_020b3868));
    func_02033dd0(loader, -1);
}
}
