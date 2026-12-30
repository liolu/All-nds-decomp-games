struct DataStream {
    int unk_00, unk_04, unk_08;
    unsigned char *cursor;
};
void DataStream_ReadColor4(unsigned char *color, struct DataStream *stream) {
    unsigned char r, g, b, a;
    r        = *stream->cursor++;
    g        = *stream->cursor++;
    b        = *stream->cursor++;
    a        = *stream->cursor++;
    color[0] = r;
    color[1] = g;
    color[2] = b;
    color[3] = a;
}
