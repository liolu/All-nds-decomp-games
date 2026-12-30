/* compiler: 2.0/sp1p5 -profile */
extern int FS_SeekFile(void *, unsigned int, int);
extern void OS_FreeToHeap(int, int, void *);
extern unsigned int *OS_AllocFromHeap(int, int, int);
extern void OS_Terminate(void);
extern void FS_ReadFile(void *, unsigned int *, int);
extern int __PROFILE_ENTRY;
extern int data_ov000_0204c80c;
extern int data_02038540;

unsigned int CountFileKazu(int count, unsigned int *p) {
    int i;
    unsigned int *buf;
    unsigned int off;
    unsigned int res;
    buf = OS_AllocFromHeap(0, -1, 0x10);
    if (FS_SeekFile(&data_02038540, *p++ * 4 + 4, 0) == 0) {
        OS_Terminate();
    }
    FS_ReadFile(&data_02038540, buf, 8);
    off = *buf;
    for (i = 0; i < count - 1; i++) {
        if (FS_SeekFile(&data_02038540, off, 0) == 0) {
            OS_Terminate();
        }
        FS_ReadFile(&data_02038540, buf, 4);
        if (*buf <= *p) {
            *p = 0;
        }
        if (FS_SeekFile(&data_02038540, off + (*p++ * 4 + 4), 0) == 0) {
            OS_Terminate();
        }
        FS_ReadFile(&data_02038540, buf, 8);
        off = *buf;
    }
    if (FS_SeekFile(&data_02038540, off, 0) == 0) {
        OS_Terminate();
    }
    FS_ReadFile(&data_02038540, buf, 4);
    res = *buf;
    if (buf != 0) {
        OS_FreeToHeap(0, -1, buf);
    }
    return res;
}
