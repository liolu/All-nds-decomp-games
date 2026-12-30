int MI_CpuCopy8(char *, int, int);
int DGT_Hash1GetDigest_R(char *, char *);
int DGT_Hash1SetSource(char *, int, int);
int DGT_Hash1Reset(char *);
void DWCi_AC_MakeShopWepKey(int ssid, int wepKey) {
    char context[88];
    char digest[17];
    char header[3];
    DGT_Hash1Reset(context);
    DGT_Hash1SetSource(context, ssid, 0x18);
    DGT_Hash1GetDigest_R(header, context);
    MI_CpuCopy8(digest, wepKey, 0xD);
}
