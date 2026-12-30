/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef struct {
    char pad[0xc];
    u8 **list;
} Obj;
Obj *getlocalhost(void);
void *__memcpy(void *, const void *, unsigned long);
extern int data_ov123_020dc9d0;
extern u8 data_ov123_020dc9d4[];

void enum_local_ips(void) {
    Obj *o;
    u8 *s;
    o = getlocalhost();
    if (o == 0) {
        return;
    }
    for (data_ov123_020dc9d0 = 0; data_ov123_020dc9d0 < 5; data_ov123_020dc9d0++) {
        s = o->list[data_ov123_020dc9d0];
        if (s == 0) {
            return;
        }
        __memcpy(&data_ov123_020dc9d4[data_ov123_020dc9d0 * 4], s, 4);
    }
}
