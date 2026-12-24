/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov037_021fe084 -> func_ov037_021fdff4 */
/* func_ov037_021fe084: this-adjusting thunk (this -= 672) of the override func_ov037_021fdff4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov037_021fdff4(void);

struct ThunkB0_ov037_021fe084 {
    virtual void Base0Key();
    char pad[668];
};
struct ThunkB1_ov037_021fe084 {
    virtual void Target();
};
struct Thunk_ov037_021fe084 : ThunkB0_ov037_021fe084, ThunkB1_ov037_021fe084 {
    virtual void Key();
    void Target();
};

void Thunk_ov037_021fe084::Key() {}
