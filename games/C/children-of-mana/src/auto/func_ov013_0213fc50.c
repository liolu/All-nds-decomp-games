/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02003b50 from https://github.com/banatic/acww-decomp src/main/func_02003b50.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern void func_ov013_0213fa20(void *);
extern void func_020a4004(void *);
extern void func_0200f2c4(void *);
extern unsigned char data_ov013_021496a4[];
void *func_ov013_0213fc50(void *obj) {
    *(unsigned int *) obj = (unsigned int) data_ov013_021496a4;
    func_ov013_0213fa20(obj);
    func_020a4004((char *) obj + 24);
    func_0200f2c4(obj);
    return obj;
}
