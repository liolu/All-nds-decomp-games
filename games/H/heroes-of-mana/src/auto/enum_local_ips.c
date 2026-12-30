/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef struct {
    char pad[0xc];
    u8 **list;
} Obj;
Obj *getlocalhost(void);
void *__memcpy(void *, const void *, unsigned long);
extern int data_ov123_020e14f4;
extern u8 data_ov123_020e14f8[];

void enum_local_ips(void) {
    Obj *o;
    u8 *s;
    o = getlocalhost();
    if (o == 0) {
        return;
    }
    for (data_ov123_020e14f4 = 0; data_ov123_020e14f4 < 5; data_ov123_020e14f4++) {
        s = o->list[data_ov123_020e14f4];
        if (s == 0) {
            return;
        }
        __memcpy(&data_ov123_020e14f8[data_ov123_020e14f4 * 4], s, 4);
    }
}
