/* compiler: 2.0/sp1p5 -profile */
extern int FS_SeekFile(void *, unsigned int, int);
extern void OS_FreeToHeap(int, int, void *);
extern unsigned int *func_0200f948(int, int, int);
extern void func_02010910(void);
extern void func_020142b4(void *, unsigned int *, int);
extern int __PROFILE_ENTRY;
extern int data_ov000_0204c80c;
extern int data_02038540;

unsigned int CountFileKazu(int count, unsigned int *p) {
    int i;
    unsigned int *buf;
    unsigned int off;
    unsigned int res;
    buf = func_0200f948(0, -1, 0x10);
    if (FS_SeekFile(&data_02038540, *p++ * 4 + 4, 0) == 0) {
        func_02010910();
    }
    func_020142b4(&data_02038540, buf, 8);
    off = *buf;
    for (i = 0; i < count - 1; i++) {
        if (FS_SeekFile(&data_02038540, off, 0) == 0) {
            func_02010910();
        }
        func_020142b4(&data_02038540, buf, 4);
        if (*buf <= *p) {
            *p = 0;
        }
        if (FS_SeekFile(&data_02038540, off + (*p++ * 4 + 4), 0) == 0) {
            func_02010910();
        }
        func_020142b4(&data_02038540, buf, 8);
        off = *buf;
    }
    if (FS_SeekFile(&data_02038540, off, 0) == 0) {
        func_02010910();
    }
    func_020142b4(&data_02038540, buf, 4);
    res = *buf;
    if (buf != 0) {
        OS_FreeToHeap(0, -1, buf);
    }
    return res;
}
