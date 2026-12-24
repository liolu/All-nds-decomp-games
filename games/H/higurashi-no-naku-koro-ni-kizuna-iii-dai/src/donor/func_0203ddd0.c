/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* addDevice from https://github.com/Yotona/twewy libs/cri/src/cri_cvfs.c (license: CC0-1.0), reused by tools/donor_match.py */
typedef struct {
    void (*ExecServer)();
    void (*EntryErrFunc)();
    int (*GetFileSize)();
    void (*unkC)();
    void *(*Open)(char *device_name, void *, int);
    void (*Close)(void *fd);
    int (*Seek)(void *fd, int offset, int whence);
    int (*Tell)(void *fd);
    int (*ReqRd)(void *fd, int len, void *buf);
    void (*unk24)();
    void (*StopTr)();
    int (*GetStat)(void *fd);
    int (*GetSctLen)();
    void (*SetSctLen)();
    int (*GetNumTr)();
    void (*unk3C)();
    void (*IsExistFile)();
    void (*unk44)();
    void (*unk48)();
    void (*unk4C)();
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    int (*OptFn1)();
    void (*unk64)();
} CVFSDevice;
typedef unsigned long size_t;
extern size_t func_02011dd8(const char *str);
typedef struct {
    CVFSDevice *device;
    char name[12];
} CVFSNamedDevice;
extern CVFSNamedDevice data_0210b2fc[32];
extern CVFSDevice *func_0203ddd0(const char *device_name, CVFSDevice *(*device_provider)());
extern CVFSDevice *func_0203de64(const char *device_name);
extern void func_0203deb8(char *str);
CVFSDevice *func_0203ddd0(const char *device_name, CVFSDevice *(*device_provider)()) {
    int i;
    CVFSDevice *device;

    func_0203deb8(device_name);
    device = device_provider();

    if (func_0203de64(device_name) != 0) {
        return device;
    }

    for (i = 0; i < 32; i++) {
        if (data_0210b2fc[i].name[0] == '\0') {
            break;
        }
    }

    if (i == 32) {
        return 0;
    }

    data_0210b2fc[i].device = device;
    func_0200e7ec(data_0210b2fc[i].name, device_name, func_02011dd8(device_name) + 1);
    return device;
}
CVFSDevice *func_0203de64(const char *name);
void func_0203deb8(char *str);
