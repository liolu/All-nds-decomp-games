int MI_CpuCopy8(char *, int, int);
int DGT_Hash1GetDigest_R(char *, char *);
int DGT_Hash1SetSource(char *, int, int);
int DGT_Hash1Reset(char *);
void DWCi_AC_MakeShopWepKey(int arg0, int arg1) {
    char sp14[88];
    char sp3[17];
    char sp0[3];
    DGT_Hash1Reset(sp14);
    DGT_Hash1SetSource(sp14, arg0, 0x18);
    DGT_Hash1GetDigest_R(sp0, sp14);
    MI_CpuCopy8(sp3, arg1, 0xD);
}
