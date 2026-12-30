typedef unsigned int u32;

extern u32 gSerialBlobVtable[];

void ArchiveRes_MakeBlob(u32 *d, u32 *s) {
    u32 a = s[2];
    u32 b = s[3];
    d[0]  = (u32) gSerialBlobVtable;
    d[1]  = b;
    d[2]  = a;
}
