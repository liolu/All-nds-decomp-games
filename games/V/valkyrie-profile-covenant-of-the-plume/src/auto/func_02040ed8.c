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
extern size_t func_020138b0(const char *str);
typedef struct {
    CVFSDevice *device;
    char name[12];
} CVFSNamedDevice;
extern CVFSNamedDevice data_020b6738[32];
extern CVFSDevice *func_02040ed8(const char *device_name, CVFSDevice *(*device_provider)());
extern CVFSDevice *func_02040f6c(const char *device_name);
extern void func_02040fc0(char *str);
CVFSDevice *func_02040ed8(const char *device_name, CVFSDevice *(*device_provider)()) {
    int i;
    CVFSDevice *device;

    func_02040fc0(device_name);
    device = device_provider();

    if (func_02040f6c(device_name) != 0) {
        return device;
    }

    for (i = 0; i < 32; i++) {
        if (data_020b6738[i].name[0] == '\0') {
            break;
        }
    }

    if (i == 32) {
        return 0;
    }

    data_020b6738[i].device = device;
    func_02010194(data_020b6738[i].name, device_name, func_020138b0(device_name) + 1);
    return device;
}
CVFSDevice *func_02040f6c(const char *name);
void func_02040fc0(char *str);
