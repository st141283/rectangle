#include "gtest/gtest.h"
#include "rectangle.h"

TEST(RectangleTest, Area)
{
	{
		Rectangle a(100, 200, 100, 200);
		EXPECT_EQ(a.area(), 100 * 200);
	}

	{
		Rectangle a(100, 200, 1, 1);
		EXPECT_EQ(a.area(), 1);
	}

	{
		Rectangle a(100, 200, 1, -30);
		EXPECT_EQ(a.area(), 30);
	}

	{
		Rectangle a(100, 200, -1, 10);
		EXPECT_EQ(a.area(), 10);
	}

}

TEST(RectangleTest, Left)
{
	{
		Rectangle a(100, 200, 10, 20);
		EXPECT_EQ(a.left(), 100);
	}

	{
		Rectangle a(-100, 200, 10, 20);
		EXPECT_EQ(a.left(), -100);
	}

	{
		Rectangle a(0, 200, 10, 20);
		EXPECT_EQ(a.left(), 0);
	}
}

TEST(RectangleTest, Right)
{
	{
		Rectangle a(100, 200, 10, 20);
		EXPECT_EQ(a.right(), 110);
	}

	{
		Rectangle a(-100, 200, 10, 20);
		EXPECT_EQ(a.right(), -90);
	}

	{
		Rectangle a(0, 200, 10, 20);
		EXPECT_EQ(a.right(), 10);
	}
}

TEST(RectangleTest, Top)
{
	{
		Rectangle a(100, 200, 10, 20);
		EXPECT_EQ(a.top(), 200);
	}

	{
		Rectangle a(-100, -200, 10, 20);
		EXPECT_EQ(a.top(), -200);
	}

	{
		Rectangle a(0, 0, 10, 20);
		EXPECT_EQ(a.top(), 0);
	}
}

TEST(RectangleTest, Bottom)
{
	{
		Rectangle a(100, 200, 10, 20);
		EXPECT_EQ(a.bottom(), 220);
	}

	{
		Rectangle a(-100, -200, 10, 20);
		EXPECT_EQ(a.bottom(), -180);
	}

	{
		Rectangle a(0, 0, 10, 20);
		EXPECT_EQ(a.bottom(), 20);
	}
}
