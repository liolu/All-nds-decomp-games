/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov037_0220158c -> func_ov037_022000ec */
/* func_ov037_0220158c: this-adjusting thunk (this -= 4) of the override func_ov037_022000ec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov037_022000ec(void);

struct ThunkB0_ov037_0220158c {
    virtual void Base0Key();
};
struct ThunkB1_ov037_0220158c {
    virtual void Target();
};
struct Thunk_ov037_0220158c : ThunkB0_ov037_0220158c, ThunkB1_ov037_0220158c {
    virtual void Key();
    void Target();
};

void Thunk_ov037_0220158c::Key() {}
