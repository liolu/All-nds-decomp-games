/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020e8764 from resident-evil-deadly-silence/src/donor/func_020e8764.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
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
extern char *volatile const data_020d3aa8;
extern CVFSDevice data_020e3e3c;
CVFSDevice *func_020409ac(void) {
    data_020d3aa8;
    return &data_020e3e3c;
}
