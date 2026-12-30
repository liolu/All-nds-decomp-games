#include "m2c.h"

typedef struct {
    s32 flags[8];
    u8 values[8];
    s32 conditionCount;
    s32 loop;
    s32 end;
    s32 speed;
    s32 frame;
} Clip;

typedef struct {
    s8 name[0x10];
    s16 model;
    s16 layer;
    s32 clipCount;
    Clip clips[8];
} Track;

typedef struct {
    s8 name[0x10];
    s16 model;
    s16 layer;
    s32 flags[8];
    u8 values[8];
    s32 conditionCount;
    s32 start;
    s32 end;
    s32 speed;
} Event;

typedef struct {
    s32 trackCount;
    Track *tracks;
    s32 eventCount;
    Event *events;
    s32 frame;
    s32 modelCount;
    void *models;
    s32 wait;
    s32 state;
    s32 unk_24;
    s32 event;
} Player;

typedef struct {
    s8 *cursor;
    s8 *end;
} Reader;

typedef struct {
    s8 *cursor;
} Tokens;

void *func_02004ed8(u32 size);
void func_02004f48(void *ptr);
s8 *func_02008524(void *arg0, s8 *path, s32 arg2, s32 arg3);
s32 func_020978b8(u8 *arg0, s8 *name);
void func_0209a1d0(Reader *reader);
void func_0209a1e0(Reader *reader);
void func_0209a1e4(Reader *reader, s8 *text);
s32 func_0209a1f0(Reader *reader, s8 *line);
void func_0209a2b8(Tokens *tokens);
void func_0209a2c4(Tokens *tokens);
void func_0209a2c8(Tokens *tokens, s8 *line);
void func_0209a2d0(Tokens *tokens, s8 *word);
void func_0209a38c(Tokens *tokens, s32 *out, s32 count);
void func_0209a3f8(Tokens *tokens, f32 *out, s32 count);
s32 func_0209f4d8(Player *self, s8 *name);
s32 func_0209f54c(Player *self, s32 index, s8 *name);
void func_020d0504(s8 *out, const s8 *format, ...);
void func_020d0710(s8 *dst, const s8 *src);
s32 func_020d0858(const s8 *a, const s8 *b);
extern const s8 data_020fb648[];
extern const s8 data_020fb654[];
extern const s8 data_020fb660[];
extern const s8 data_020fb670[];
extern const s8 data_020fb67c[];
extern const s8 data_020fb684[];
extern const s8 data_020fb68c[];
extern const s8 data_020fb694[];
extern const s8 data_020fb6a4[];
extern const s8 data_020fb6b4[];
extern const s8 data_020fb6bc[];
extern const s8 data_020fb6c4[];
extern const s8 data_020fb6d0[];
extern const s8 data_020fb6dc[];
extern const s8 data_020fb6e8[];
extern const s8 data_020fb6f8[];
extern u8 data_020fdd2c[];
extern u8 data_0211020c[];

static inline s32 ToFixed(const f32 *value) {
    return (s32) (*value > 0.0f ? 0.5f + 4096.0f * *value : 4096.0f * *value - 0.5f);
}

void func_0209e9d8(Player *self, s8 *name, s8 *directory) {
    s8 line[0x80];
    s8 path[0x40];
    s8 word[0x20];
    Reader reader;
    Tokens tokens;
    Track *track;
    Event *event;
    s8 *text;
    s32 i;
    s32 j;

    self->state  = 0;
    self->unk_24 = 0;
    func_020d0504(path, data_020fb648, directory, name);
    text = func_02008524(data_020fdd2c, path, 0, 1);
    if (text != 0) {
        func_0209a1d0(&reader);
        func_0209a2b8(&tokens);
        func_0209a1e4(&reader, text);
        track = 0;
        event = 0;
        while (1) {
            if (func_0209a1f0(&reader, line) < 0) {
                break;
            }
            func_0209a2c8(&tokens, line);
            func_0209a2d0(&tokens, word);
            if (func_020d0858(word, data_020fb654) == 0) {
                func_0209a38c(&tokens, &self->trackCount, 1);
                if (self->trackCount <= 0) {
                    break;
                }
                track = self->tracks = func_02004ed8(self->trackCount * sizeof(Track));
            } else if (func_020d0858(word, data_020fb660) == 0) {
                track->clipCount = 0;
                while (1) {
                    if (func_0209a1f0(&reader, line) < 0) {
                        break;
                    }
                    func_0209a2c8(&tokens, line);
                    func_0209a2d0(&tokens, word);
                    if (func_020d0858(word, data_020fb670) == 0) {
                        if (track != 0) {
                            track++;
                        }
                        break;
                    } else if (func_020d0858(word, data_020fb67c) == 0) {
                        func_0209a2d0(&tokens, word);
                        func_020d0710(track->name, word);
                    } else if (func_020d0858(word, data_020fb684) == 0) {
                        s8 model[0x20];

                        func_0209a2d0(&tokens, model);
                        track->model = func_0209f4d8(self, model);
                    } else if (func_020d0858(word, data_020fb68c) == 0) {
                        s8 layer[0x20];

                        func_0209a2d0(&tokens, layer);
                        track->layer = func_0209f54c(self, track->model, layer);
                    } else if (func_020d0858(word, data_020fb694) == 0) {
                        Clip *clip = &track->clips[track->clipCount];

                        clip->conditionCount = 0;
                        clip->loop           = 0;
                        clip->end            = 0;
                        clip->speed          = 0x1000;
                        clip->frame          = 0;
                        while (1) {
                            if (func_0209a1f0(&reader, line) < 0) {
                                break;
                            }
                            func_0209a2c8(&tokens, line);
                            func_0209a2d0(&tokens, word);
                            if (func_020d0858(word, data_020fb6a4) == 0) {
                                track->clipCount++;
                                break;
                            } else if (func_020d0858(word, data_020fb6b4) == 0) {
                                s32 flag;

                                func_0209a2d0(&tokens, word);
                                flag = func_020978b8(data_0211020c, word);
                                if (flag >= 0 && flag < 14) {
                                    clip->flags[clip->conditionCount] = flag;
                                    func_0209a2d0(&tokens, word);
                                    if (func_020d0858(word, data_020fb6bc) == 0) {
                                        clip->values[clip->conditionCount] = 1;
                                    } else {
                                        clip->values[clip->conditionCount] = 0;
                                    }
                                    clip->conditionCount++;
                                }
                            } else if (func_020d0858(word, data_020fb6c4) == 0) {
                                f32 value;

                                func_0209a3f8(&tokens, &value, 1);
                                clip->loop = ToFixed(&value);
                                func_0209a3f8(&tokens, &value, 1);
                                clip->end = ToFixed(&value);
                            } else if (func_020d0858(word, data_020fb6d0) == 0) {
                                f32 value;

                                func_0209a3f8(&tokens, &value, 1);
                                clip->speed = ToFixed(&value);
                            }
                        }
                    }
                }
            } else if (func_020d0858(word, data_020fb6dc) == 0) {
                func_0209a38c(&tokens, &self->eventCount, 1);
                if (self->eventCount <= 0) {
                    break;
                }
                event = self->events = func_02004ed8(self->eventCount * sizeof(Event));
            } else if (func_020d0858(word, data_020fb6e8) == 0) {
                event->conditionCount = 0;
                while (1) {
                    if (func_0209a1f0(&reader, line) < 0) {
                        break;
                    }
                    func_0209a2c8(&tokens, line);
                    func_0209a2d0(&tokens, word);
                    if (func_020d0858(word, data_020fb6f8) == 0) {
                        if (event != 0) {
                            event++;
                        }
                        break;
                    } else if (func_020d0858(word, data_020fb67c) == 0) {
                        func_0209a2d0(&tokens, word);
                        func_020d0710(event->name, word);
                    } else if (func_020d0858(word, data_020fb684) == 0) {
                        s8 model[0x20];

                        func_0209a2d0(&tokens, model);
                        event->model = func_0209f4d8(self, model);
                    } else if (func_020d0858(word, data_020fb68c) == 0) {
                        s8 layer[0x20];

                        func_0209a2d0(&tokens, layer);
                        event->layer = func_0209f54c(self, track->model, layer);
                    } else if (func_020d0858(word, data_020fb694) == 0) {
                        while (1) {
                            if (func_0209a1f0(&reader, line) < 0) {
                                break;
                            }
                            func_0209a2c8(&tokens, line);
                            func_0209a2d0(&tokens, word);
                            if (func_020d0858(word, data_020fb6a4) == 0) {
                                break;
                            } else if (func_020d0858(word, data_020fb6b4) == 0) {
                                s32 flag;

                                func_0209a2d0(&tokens, word);
                                flag = func_020978b8(data_0211020c, word);
                                if (flag < 14) {
                                    event->flags[event->conditionCount] = flag;
                                    func_0209a2d0(&tokens, word);
                                    if (func_020d0858(word, data_020fb6bc) == 0) {
                                        event->values[event->conditionCount] = 1;
                                    } else {
                                        event->values[event->conditionCount] = 0;
                                    }
                                    event->conditionCount++;
                                }
                            }
                        }
                    } else if (func_020d0858(word, data_020fb6c4) == 0) {
                        f32 value;

                        func_0209a3f8(&tokens, &value, 1);
                        event->start = ToFixed(&value);
                        func_0209a3f8(&tokens, &value, 1);
                        event->end = ToFixed(&value);
                    } else if (func_020d0858(word, data_020fb6d0) == 0) {
                        f32 value;

                        func_0209a3f8(&tokens, &value, 1);
                        event->speed = ToFixed(&value);
                    }
                }
            }
        }
        func_0209a2c4(&tokens);
        func_0209a1e0(&reader);
    }
    for (i = 0; i < self->trackCount; i++) {
        for (j = 0; j < self->tracks[i].clipCount; j++) {
            self->tracks[i].clips[j].frame = self->tracks[i].clips[j].loop;
        }
    }
    func_02004f48(text);
}
