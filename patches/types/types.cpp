//
// clang++ types.cpp -o types.exe
//
#include <cassert>
#include <cstdint>
#include <iostream>
#include <string>

using namespace std;

int main(int argc, char* argv[]) {

  cout << "size_t" << " " << sizeof(size_t) << "\n";
  cout << "ulong" << " " << sizeof(unsigned long) << "\n";
  cout << "long" << " " << sizeof(signed long) << "\n";
  cout << "int32" << " " << sizeof(int32_t) << "\n";
  cout << "int64" << " " << sizeof(int64_t) << "\n";
  cout << "int32*" << " " << sizeof(int32_t*) << "\n";
  cout << "int64*" << " " << sizeof(int64_t*) << "\n";
  cout << "char" << " " << sizeof(char) << "\n";
  cout << "wchar" << " " << sizeof(wchar_t) << "\n";
  cout << "wchar*" << " " << sizeof(wchar_t*) << "\n";
  //cout << "u16string" << "" << sizeof(std::u16string) << "\n";
  //cout << "u32string" << "" << sizeof(std::u32string) << "\n";
  assert(sizeof(size_t) == 8);

#if defined(__WIN32__) || defined(_WIN32)
	assert(sizeof(unsigned long) == 4); // win32
	assert(sizeof(signed long) == 4);
  assert(sizeof(wchar_t) == 4);
#else
  assert(sizeof(unsigned long) == 8); // linux
	assert(sizeof(signed long) == 8);
  assert(sizeof(wchar_t) == 4);
#endif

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

