/* compiler: 1.2/sp2p3  */
/* func_020113a8 from cooking-mama/src/donor/func_020113a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef struct {
    unsigned char pad[0x1d1f];
    unsigned char tag;
    unsigned char pad20;
    unsigned char index;
    unsigned char pad22[0x1e];
    void *handle;
    void *file;
    unsigned char pad48[6];
    unsigned short status;
    unsigned char pad50[2];
    unsigned char active;
    unsigned char pad53;
    unsigned char *ptr;
    unsigned char *ptr2;
} View;
typedef struct {
    int f0;
    unsigned short *f4;
    void *f8, *fc, *f10;
    int f14;
    unsigned char f18;
} Input;
typedef struct node_020a333c {
    char _pad[0x4bc];
    struct node_020a333c *next;
} node_020a333c_t;
extern unsigned char *mbc;
extern unsigned char data_0203d8c4;
extern int OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(int unused0);
extern int MBi_IsStarted(void);
extern void MBi_MakeDownloadFileInfo(void *, void *);
extern void MI_CpuCopy8(const void *, void *, int);
extern int MBi_MakeBlockInfoTable(void *, void *);
extern void MBi_MakeGameInfo(char *p, Input *in, void *extra);
extern void MB_AddGameInfo(node_020a333c_t *node);
extern int MBi_IsTaskAvailable(void);
extern int MBi_InitTaskInfo();
extern void MBi_InitTaskThread(char *a0, char *a1);
int MB_RegisterFile(Input *in, unsigned char *file) {
    unsigned char *p;
    unsigned char index = 0xff;
    int saved;
    unsigned char i;
    int off;
    saved = OS_DisableInterrupts();
    if (!MBi_IsStarted()) {
        OS_RestoreInterrupts(saved);
        return 0;
    }
    if (mbc[0x1524] + 1 > 16) {
        OS_RestoreInterrupts(saved);
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if (((View *) (mbc + i * 0x5d4))->handle == in) {
            OS_RestoreInterrupts(saved);
            return 0;
        }
        if (((View *) (mbc + i * 0x5d4))->active == 0) {
            index = i;
            break;
        }
    }
    if (i == 16) {
        OS_RestoreInterrupts(saved);
        return 0;
    }
    off                              = index * 0x5d4;
    *(Input **) (mbc + off + 0x1d40) = in;
    p                                = mbc + 0x1788 + off;
    MBi_MakeDownloadFileInfo(p, file);
    MI_CpuCopy8((unsigned char *) in + 0x1c, p + 0xc4, 0x20);
    if (!MBi_MakeBlockInfoTable(mbc + 0x1d2c + off, p)) {
        OS_RestoreInterrupts(saved);
        return 0;
    }
    MBi_MakeGameInfo((char *) mbc + 0x186c + off, in, mbc + 0x1300);
    ((View *) (mbc + off))->index = index;
    MB_AddGameInfo((node_020a333c_t *) (mbc + 0x186c + off));
    ((View *) (mbc + off))->tag              = data_0203d8c4++;
    *(unsigned short *) (mbc + off + 0x1d4e) = 1;
    *(unsigned char **) (mbc + off + 0x1d44) = file;
    *(unsigned char **) (mbc + off + 0x1d54) = file + 0x1e8;
    *(unsigned char **) (mbc + off + 0x1d58) = file + 0x258;
    if (*(int *) (*(unsigned char **) (mbc + off + 0x1d54) + 0x6c) != 0 && !MBi_IsTaskAvailable()) {
        MBi_InitTaskInfo((int) (mbc + 0x7ce0));
        MBi_InitTaskThread((char *) mbc + 0x74e0, (char *) 0x800);
    }
    ((View *) (mbc + off))->active = 1;
    mbc[0x1524]++;
    OS_RestoreInterrupts(saved);
    return 1;
}
