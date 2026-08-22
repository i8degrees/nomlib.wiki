//
// clang++ types.cpp -o types.exe
//
#include <cassert>
#include <cstdint>
using namespace std;
int main(int argc, char* argv[]) {

	assert(sizeof(size_t) == 8);

#if defined(__WIN32__)
	assert(sizeof(unsigned long) == 4); // win32
	assert(sizeof(signed long) == 4);
#else
  assert(sizeof(unsigned long) == 8); // linux
	assert(sizeof(signed long) == 8);
#endif

	assert(sizeof(long long) == 8);
	assert(sizeof(unsigned long long) == 8);

	assert(sizeof(sizeof(int32_t*) == 8));
	assert(sizeof(sizeof(int64_t*) == 8));
#if 0
	// x86_64
	//static_assert( sizeof ( nom::ulong ) == 8, "nom::ulong" );
	static_assert( sizeof ( nom::ulong ) == 4, "nom::ulong" );
	static_assert( sizeof ( nom::size_type ) == 8, "nom::size_type" );
	// x86_32
	static_assert( sizeof ( nom::ulong ) == 4, "nom::ulong" );
	// x86_64
	   static_assert( sizeof(nom::int_ptr) == 8, "nom::int_ptr" );
	   static_assert( sizeof(nom::uint_ptr) == 8, "nom::uint_ptr" );
	//  static_assert( sizeof ( nom::int32_ptr ) == ( sizeof(long) ), "nom::int32_ptr" );
	//  static_assert( sizeof ( nom::uint32_ptr ) == ( sizeof(nom::ulong) ), "nom::uint32_ptr" );
	static_assert( sizeof ( nom::int32_ptr ) == (8), "nom::int32_ptr" );
	static_assert( sizeof ( nom::uint32_ptr ) == (8), "nom::uint32_ptr" );
#endif	
	return 0;

}

