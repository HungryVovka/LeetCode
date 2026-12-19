// 729. My Calendar I
// 
// You are implementing a program to use as your calendar. We can 
// add a new event if adding the event will not cause a double booking.
// 
// A double booking happens when two events have some non-empty 
// intersection (i.e., some moment is common to both events.).
// 
// The event can be represented as a pair of integers startTime 
// and endTime that represents a booking on the half-open 
// interval [startTime, endTime), the range of real numbers x 
// such that startTime <= x < endTime.
// 
// Implement the MyCalendar class:
// 
// MyCalendar() Initializes the calendar object.
// boolean book(int startTime, int endTime) Returns true if 
// the event can be added to the calendar successfully without 
// causing a double booking. Otherwise, return false and 
// do not add the event to the calendar.
//  
// 
// Example 1:
// 
// Input
// ["MyCalendar", "book", "book", "book"]
// [[], [10, 20], [15, 25], [20, 30]]
// Output
// [null, true, false, true]
// 
// Explanation
// MyCalendar myCalendar = new MyCalendar();
// myCalendar.book(10, 20); // return True
// myCalendar.book(15, 25); // return False, It can not be booked because time 15 is already booked by another event.
// myCalendar.book(20, 30); // return True, The event can be booked, as the first event takes every time less than 20, but not including 20.
//  
// 
// Constraints:
// 
// 0 <= start < end <= 10^9
// At most 1000 calls will be made to book.

import java.util.TreeMap;       // floorKey(), ceilingKey(), get(), put()

class MyCalendar {
    private TreeMap<Integer, Integer> calendar;

    public MyCalendar(){
        this.calendar = new TreeMap<>();
    }
    
    public boolean book(int startTime, int endTime){
        Integer prevStart;
        Integer nextStart;
        int prevEnd;

        prevStart = this.calendar.floorKey(startTime);
        if (prevStart != null){
            prevEnd = this.calendar.get(prevStart);
            if (prevEnd > startTime) return false;
        }

        nextStart = this.calendar.ceilingKey(startTime);
        if (nextStart != null){
            if (nextStart < endTime) return false;
        }

        this.calendar.put(startTime, endTime);
        return true;
    }
}

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar obj = new MyCalendar();
 * boolean param_1 = obj.book(startTime,endTime);
 */

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).