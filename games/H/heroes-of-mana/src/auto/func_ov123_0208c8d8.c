/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 data[0x800];
    u32 len;
} StrBuf;

typedef struct {
    u8 ids[0x100];
    s32 count;
} IdList;

typedef struct {
    u8 pad0[0x88];
    void (*fn88)(s32 id, StrBuf *buf, void *ctx);
    void (*fn8c)(s32 id, s32 idx, StrBuf *buf, void *ctx);
    void (*fn90)(s32 id, s32 idx, StrBuf *buf, void *ctx);
    void (*fn94)(s32 type, IdList *list, void *ctx);
    s32 (*fn98)(s32 type, void *ctx);
    u8 pad9c[0x10c - 0x9c];
    void *ctx;
} Obj;

void func_0202373c(char *dst, const char *fmt, ...);
void func_ov123_0208d384(StrBuf *buf, const char *str);
extern const char *data_ov123_020db93c[];
extern const char data_ov123_020db778[];
extern const char data_ov123_020db780[];
extern const char data_ov123_020db784[];

void func_ov123_0208c8d8(Obj *obj, StrBuf *buf, s32 type) {
    s32 count;
    s32 i;
    s32 start;
    char tmp[0x80];
    IdList list;
    const char *name;
    s32 j;
    u8 *p;
    s32 len;

    list.count = 0;
    if (type == 1 || type == 2) {
        count = obj->fn98(type, obj->ctx);
    } else {
        count = 1;
    }
    obj->fn94(type, &list, obj->ctx);
    i = 0;
    if (i >= list.count) {
        return;
    }
    p     = list.ids;
    start = 0;
    do {
        name = data_ov123_020db93c[*p];
        if (name == NULL) {
            name = data_ov123_020db778;
        }
        if (type == 0) {
            func_ov123_0208d384(buf, name);
            {
                s32 k        = buf->len - 1;
                buf->data[k] = 0x5c;
            }
            len = buf->len;
            obj->fn88(*p, buf, obj->ctx);
            if (len == buf->len) {
                func_ov123_0208d384(buf, data_ov123_020db780);
            }
            {
                s32 k        = buf->len - 1;
                buf->data[k] = 0x5c;
            }
        } else {
            for (j = start; j < count; j++) {
                func_0202373c(tmp, data_ov123_020db784, name, j);
                func_ov123_0208d384(buf, tmp);
                {
                    s32 k        = buf->len - 1;
                    buf->data[k] = 0x5c;
                }
                len = buf->len;
                if (type == 1) {
                    obj->fn8c(*p, j, buf, obj->ctx);
                } else if (type == 2) {
                    obj->fn90(*p, j, buf, obj->ctx);
                }
                if (len == buf->len) {
                    func_ov123_0208d384(buf, data_ov123_020db780);
                }
                {
                    s32 k        = buf->len - 1;
                    buf->data[k] = 0x5c;
                }
            }
        }
        p++;
        i++;
    } while (i < list.count);
}
