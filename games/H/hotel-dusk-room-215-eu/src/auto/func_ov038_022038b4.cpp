/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov038_022038b4 -> func_ov038_0220013c */
/* func_ov038_022038b4: this-adjusting thunk (this -= 12) of the override func_ov038_0220013c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov038_0220013c(void);

struct ThunkB0_ov038_022038b4 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov038_022038b4 {
    virtual void Target();
};
struct Thunk_ov038_022038b4 : ThunkB0_ov038_022038b4, ThunkB1_ov038_022038b4 {
    virtual void Key();
    void Target();
};

void Thunk_ov038_022038b4::Key() {}
