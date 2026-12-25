/* compiler: 2.0/sp2p2 */
/* CRI File System: opens a file, at once from an opened handle or through the device worker. */
#include "m2c.h"

struct FileInfo {
    u8 name[0x20];
    s32 device;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 sizeAlign;
    s32 unk_34;
    s32 offsetAlign;
    s32 bufferAlign;
    s32 unk_40;
};

struct Device {
    virtual s32 getInfo(const char *path, FileInfo *info);
};

struct ReadBuffer {
    s32 data;
    s64 size;
};

struct OpenHandle {
    s32 unk_00[2];
    const char *path;
    s32 mode;
    s32 access;
    s32 file;
    s64 size;
};

struct FileAccess;

struct Command {
    s32 unk_00[2];
    s32 callback;
    s32 kind;
    s32 unk_10;
    FileAccess *owner;
    Device *device;
    s32 heap;
};

struct OpenCommand : Command {
    const char *path;
    s32 mode;
    s32 access;
    s32 unk_2C[2];
    s32 *file;
    s32 unk_38;
};

struct CloseCommand : Command {
    s32 *file;
    s32 result;
    s32 unk_28;
};

struct ReadCommand : Command {
    s32 state;
    FileInfo *info;
    s32 *file;
    ReadBuffer *buffers;
    s32 count;
    s32 unk_34[3];
    s64 position;
    s64 limit;
    s32 unk_50[6];
    s64 *fileSize;
    s32 unk_6C[3];
};

struct FileAccess {
    s32 unk_00[4];
    s64 limit;
    char path[0x80];
    s32 mode;
    OpenHandle handle;
    s32 handleOpen;
    s32 openState;
    s32 closeState;
    ReadBuffer readBuffer;
    OpenCommand open;
    CloseCommand close;
    ReadCommand read;
    s32 binder;
    s32 heap;
    s32 unk_1BC[2];
    s32 callback;
    Device *device;
    FileInfo info;
    s32 access;
    s32 file;
    s64 fileSize;
    s64 position;
    s64 rangeStart;
    s64 rangeSize;
};

extern "C" {
void func_0202ce80(s32 level, const char *message);
void func_02032bc0(s32 worker, Command *command, s32 *err);
s32 func_0203749c(FileAccess *access);
s32 func_020374f4(FileAccess *access);
s32 func_0203754c(FileAccess *access);
void func_0203844c(FileAccess *access, s32 err);
void func_02038504(FileAccess *access, void *memory, s32 size, s32 value);
extern s32 data_020b3868;
extern s32 data_020b3908[];
s32 func_020138b0(const char *text);
void func_020139e4(char *dst, const char *src);
void func_0202ef90(OpenHandle *handle, s32 *err);
s32 func_0202f02c(const char *path, s32 mode, s32 access, s32 *file, s64 *size, s32 *err);
void func_02031cec(s32 binder, const char *path, char *dst, s32 size, s32 *err);
s32 func_020382f0(FileAccess *access);
extern const char data_02099278[];
extern const char data_020992c8[];
extern const char data_0209931c[];
extern const char data_0209935c[];

void func_020366a0(FileAccess *access, const char *path, s32 mode, s32 rights) {
    FileInfo info;
    Device *device;
    s32 worker;
    s32 length;
    int i;

    if (func_020382f0(access) == 0) {
        func_0202ce80(0, data_02099278);
        func_0203844c(access, -1);
        return;
    }
    switch (func_0203749c(access)) {
        case 1:
            func_0202ce80(0, data_020992c8);
            func_0203844c(access, -1);
            return;
        case 2:
            if (func_020374f4(access) != 2) {
                func_0202ce80(0, data_0209931c);
                func_0203844c(access, -1);
                return;
            }
            break;
    }
    device          = access->device;
    access->path[0] = 0;
    if (access->binder != 0) {
        func_02031cec(access->binder, path, access->path, sizeof(access->path), &data_020b3868);
    } else {
        func_020139e4(access->path, path);
    }
    if (device->getInfo(access->path, &info) == 0) {
        func_0202ce80(0, data_0209935c);
        func_0203844c(access, -1);
        return;
    }
    access->fileSize   = 0;
    access->position   = 0;
    access->closeState = 0;
    access->mode       = mode;
    access->access     = rights;
    access->info       = info;
    length             = func_020138b0(access->path);
    for (i = 0; i < length; i++) {
        if (access->path[i] == '\\') {
            access->path[i] = '/';
        }
    }
    if (func_0202f02c(access->path, access->mode, access->access, &access->file, &access->fileSize, &data_020b3868) != 0) {
        func_02038504(access, &access->handle, sizeof(access->handle), 0);
        access->handle.path   = access->path;
        access->handle.mode   = access->mode;
        access->handle.access = access->access;
        access->handle.file   = access->file;
        access->handle.size   = access->fileSize;
        func_0202ef90(&access->handle, &data_020b3868);
        access->handleOpen = 1;
        access->openState  = 2;
        return;
    }
    worker = data_020b3908[access->info.device];
    func_02038504(access, &access->open, sizeof(access->open), 0);
    access->open.device   = access->device;
    access->open.path     = access->path;
    access->open.mode     = access->mode;
    access->open.access   = access->access;
    access->open.file     = &access->file;
    access->open.heap     = access->heap;
    access->open.callback = access->callback;
    access->open.kind     = 1;
    access->open.owner    = access;
    access->openState     = 1;
    func_02032bc0(worker, &access->open, &data_020b3868);
}
}
