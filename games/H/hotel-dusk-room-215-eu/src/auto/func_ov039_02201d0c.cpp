/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov039_02201d0c -> func_ov039_022001d4 */
/* func_ov039_02201d0c: this-adjusting thunk (this -= 680) of the override func_ov039_022001d4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov039_022001d4(void);

struct ThunkB0_ov039_02201d0c {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov039_02201d0c {
    virtual void Target();
};
struct Thunk_ov039_02201d0c : ThunkB0_ov039_02201d0c, ThunkB1_ov039_02201d0c {
    virtual void Key();
    void Target();
};

void Thunk_ov039_02201d0c::Key() {}
