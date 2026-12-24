/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov011_02204ac8 -> func_ov011_02204a3c */
/* func_ov011_02204ac8: this-adjusting thunk (this -= 680) of the override func_ov011_02204a3c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov011_02204a3c(void);

struct ThunkB0_ov011_02204ac8 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov011_02204ac8 {
    virtual void Target();
};
struct Thunk_ov011_02204ac8 : ThunkB0_ov011_02204ac8, ThunkB1_ov011_02204ac8 {
    virtual void Key();
    void Target();
};

void Thunk_ov011_02204ac8::Key() {}
