typedef unsigned char u8;
typedef signed char s8;
typedef unsigned long long u64;
typedef struct {
    u8 p0[0xcb0];
    u64 t;
    u8 pcb8[0xd11 - 0xcb8];
    s8 c;
} T;
extern char data_ov123_020d4e88[];
extern char data_ov123_020d4e90[];
u64 OS_GetTick(void);
int DWCi_AC_NextSearchState(T *, int);
void DWCi_AC_SearchAsync(char *, char *, int, int);
int DWCi_AC_ScanChannels(T *self) {
    u64 d = ((OS_GetTick() - self->t) * 64) / 0x82ea;
    if (d >= 300) {
        self->c = self->c + 2;
        if (self->c >= 13) {
            return DWCi_AC_NextSearchState(self, 3);
        }
        self->t = OS_GetTick();
        DWCi_AC_SearchAsync(data_ov123_020d4e88, data_ov123_020d4e90, self->c, 0x200000);
    }
    return 3;
}
