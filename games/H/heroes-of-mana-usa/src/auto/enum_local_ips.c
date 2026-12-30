/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef struct {
    char pad[0xc];
    u8 **list;
} Obj;
Obj *getlocalhost(void);
void *__memcpy(void *, const void *, unsigned long);
extern int sNumLocalIps;
extern u8 data_ov123_020e14d8[];

void enum_local_ips(void) {
    Obj *o;
    u8 *s;
    o = getlocalhost();
    if (o == 0) {
        return;
    }
    for (sNumLocalIps = 0; sNumLocalIps < 5; sNumLocalIps++) {
        s = o->list[sNumLocalIps];
        if (s == 0) {
            return;
        }
        __memcpy(&data_ov123_020e14d8[sNumLocalIps * 4], s, 4);
    }
}
